#include <stdio.h>
#include <stdlib.h>
#include <string.h>


typedef enum {SPITZ,STUMPF,FEUER,EIS} Waffentyp;

typedef struct {
    char name[50];
    int staerke_mod;
    int schaden;
    Waffentyp typ;
}Waffe;

typedef struct {
    char name[50];
    int staerke;
    int verteidigung;
    int lebenspunkte;
    Waffentyp schwaeche;
    Waffentyp resistenz;
}Gegner;

typedef struct {
    char name[50];
    int schaden;
    int heilung;
    Waffentyp typ;
    int manakosten;
} Zauber;

typedef struct ZauberbuchElement {
    struct ZauberbuchElement *next;
    struct ZauberbuchElement *prev;
    Zauber *spruch;
}ZauberbuchElement;

typedef struct {
    int anzahl;
    ZauberbuchElement *first;
}Zauberbuch;


Waffe* loadWaffen(char*,int*);
void printWaffe(Waffe*);
void printWaffentyp(int);

Gegner* loadGegner(char*,int*);
void printGegner(Gegner*);


Zauberbuch *createZauberbuch();
Zauber* createZauber(char*, int, int, Waffentyp, int);
void printZauberbuch(Zauberbuch*);
void printZauber(Zauber*);
int loadZauber(Zauberbuch*, char*);
Zauber* searchZauber(Zauberbuch*,char*);
Zauber* removeZauber(Zauberbuch*,Zauber*);

int main()
{
    system("chcp 1252");

    //Waffen einlesen und ausgeben
    int anzahlWaffen;
    Waffe* waffen = loadWaffen("waffen.txt",&anzahlWaffen);

    printf("Es wurden %d Waffen in das Spiel geladen:\n\n", anzahlWaffen);

    for(int i = 0; i < anzahlWaffen; i++){
        printWaffe(&waffen[i]);
    }

    system("pause");
    system("cls");

    //Gegner einlesen und ausgeben
    int anzahlGegner;
    Gegner *gegner = loadGegner("gegner.txt",&anzahlGegner);

    printf("Es wurden %d Gegner in das Spiel geladen:\n\n", anzahlGegner);

    for(int i = 0; i < anzahlGegner; i++){
        printGegner(&gegner[i]);
    }

    system("pause");
    system("cls");


    //Zauber aus Datei einlesen und ausgeben
    Zauberbuch *buch = createZauberbuch();
    int anzahlZauber = loadZauber(buch, "zauber.txt");
    printf("Es wurden %d Zauber in das Spiel geladen:\n\n", anzahlZauber);
    printZauberbuch(buch);

    //Nach Zauber Feuerball suchen
    Zauber *feuerball = searchZauber(buch,"Feuerball");
    if(feuerball != NULL){
        printf("\nSpruch gefunden: ");
        printZauber(feuerball);
        printf("\n");
    }

    //Spruch aus Zauberbuch entfernen
    Zauber *kettenblitz = removeZauber(buch,searchZauber(buch,"Kettenblitz"));
    if(kettenblitz != NULL){
        printf("\n%s aus Zauberbuch entfernt\n",kettenblitz->name);
    }

    printf("\n");
    printZauberbuch(buch);

    return 0;
}


void printWaffentyp(int typ){
    switch(typ){
        case FEUER: printf("Feuer");break;
        case EIS: printf("Eis");break;
        case SPITZ: printf("Spitz");break;
        case STUMPF: printf("Stumpf");break;
    }
}

void printGegner(Gegner *g){
    printf("%s;%d;%d;%d;",
           g->name,g->staerke,g->verteidigung,g->lebenspunkte);
    printWaffentyp(g->schwaeche);
    printf(";");
    printWaffentyp(g->resistenz);
    printf("\n");
}

void printWaffe(Waffe *w){
    printf("%s;%d;%d;",
               w->name,
               w->staerke_mod,
               w->schaden);
    printWaffentyp(w->typ);
    printf("\n");
}

Waffe* loadWaffen(char *fName, int *p_anzahl){
    //Eingabe: Dateiname und Adresse von Anzahl

    //Datei lesend öffnen
    FILE *fin = fopen(fName,"r");
    if(fin == NULL){
        printf("Fehler beim Öffnen");
        exit(-1);
    }

    //Anzahl der Waffen bestimmen
    char zeichen = fgetc(fin);
    int anzahl = -1;
    while(zeichen != EOF){
        if(zeichen == '\n'){
            anzahl++;
        }
        zeichen = fgetc(fin);
    }

    //Speicher für Waffen allokieren
    Waffe *waffen = calloc(anzahl,sizeof(Waffe));

    //Zurück an Dateianfang springen
    rewind(fin);

    //Zeile überspringen
    char dummy[250];
    fgets(dummy,249,fin);

    //Einzelne Waffen einlesen und abspeichern
    for(int i = 0; i < anzahl; i++){
        fscanf(fin,"%[^;];%d;%d;%d;\n",
               waffen[i].name,
               &waffen[i].staerke_mod,
               &waffen[i].schaden,
               &waffen[i].typ
               );
    }

    //Datei schließen
    fclose(fin);

    //Anzahl in Pointer-Variable setzen
    *p_anzahl = anzahl;

    return waffen;
}

Gegner* loadGegner(char *fName,int *p_anzahl){
    //Eingabe: Dateiname und Adresse von Anzahl

    //Datei lesend öffnen
    FILE *fin = fopen(fName,"r");
    if(fin == NULL){
        printf("Fehler beim Öffnen");
        exit(-1);
    }

    //Anzahl der Gegner bestimmen
    int anzahl;
    fscanf(fin,"%d\n",&anzahl);

    //Speicher für Gegner allokieren
    Gegner *gegner = calloc(anzahl,sizeof(Gegner));

    //2. Zeile überspringen
    char dummy[250];
    fgets(dummy,249,fin);

    //Einzelne Gegner einlesen und abspeichern
    for(int i = 0; i < anzahl; i++){
        fscanf(fin,"%[^;];%d;%d;%d;%d;%d;\n",
                gegner[i].name,
                &gegner[i].staerke,
                &gegner[i].verteidigung,
                &gegner[i].lebenspunkte,
                &gegner[i].schwaeche,
                &gegner[i].resistenz
               );
    }

    //Datei schließen
    fclose(fin);

    //Anzahl in Pointer-Variable setzen
    *p_anzahl = anzahl;

    return gegner;


}


Zauberbuch *createZauberbuch(){
    Zauberbuch *buch = calloc(1,sizeof(Zauberbuch));
    return buch;
}

Zauber* createZauber(char *name, int schaden, int heilung, Waffentyp typ, int kosten){
    Zauber *spruch = calloc(1,sizeof(Zauber));
    strcpy(spruch->name,name);
    spruch->schaden = schaden;
    spruch->heilung = heilung;
    spruch->typ = typ;
    spruch->manakosten = kosten;
    return spruch;
}

void addZauber(Zauberbuch *buch, Zauber *spruch){

    //Neues ZauberbuchElement erzeugen
    ZauberbuchElement *elem = calloc(1,sizeof(ZauberbuchElement));
    elem->spruch = spruch;

    //Anzahl der Zaubersprüche erhöhen
    buch->anzahl++;

    //Sonderfall: Leeres Zauberbuch
    if(buch->first == NULL){
        buch->first = elem;
        return;
    }

    //Idee: Wir durchlaufen das Zauberbuch von hinten,
    //dazu müssen wir das Ende erst finden
    ZauberbuchElement *last = buch->first;
    while(last->next != NULL){
        last = last->next;
    }

    //Richtige Position im Zauberbuch finden (Spruch muss danach eingefügt werden)
    ZauberbuchElement *sucher = last;
    while(sucher != NULL && sucher->spruch->manakosten > spruch->manakosten){
        sucher = sucher->prev;
    }

    //1.Fall: Am Anfang einfügen
    if(sucher == NULL){
        elem->next = buch->first;
        buch->first->prev = elem;
        buch->first = elem;
        return;
    }

    //2. Fall: Am Ende einfügen
    if(sucher->next == NULL){
        sucher->next = elem;
        elem->prev = sucher;
        return;
    }

    //3. Fall: Mittendrin einfügen
    elem->next = sucher->next;
    elem->prev = sucher;
    sucher->next->prev = elem;
    sucher->next = elem;
}


void printZauberbuch(Zauberbuch *buch){
    ZauberbuchElement *sucher = buch->first;
    printf("Inhalt des Zauberbuchs (%d Zauber):\n",buch->anzahl);
    while(sucher != NULL){
        printZauber(sucher->spruch);
        printf("\n");
        sucher = sucher->next;
    }
}

void printZauber(Zauber *spruch){
    printf("Name: %s | Schaden: %d | Heilung: %d | Typ: ", spruch->name,spruch->schaden,spruch->heilung);
    printWaffentyp(spruch->typ);
    printf(" | Manakosten: %d", spruch->manakosten);
}


int loadZauber(Zauberbuch *buch, char *fName){

    //Eingabe: Zauberbuch und Dateiname

    //Datei lesend öffnen
    FILE *fin = fopen(fName,"r");
    if(fin == NULL){
        printf("Fehler beim Öffnen");
        exit(-1);
    }

    //1. Zeile ignorieren
    char trash[100];
    fscanf(fin,"%[^\n]\n",trash);

    //Anzahl der Zauber bestimmen
    int anzahl;
    fscanf(fin,"%d\n",&anzahl);

    for(int i = 0; i < anzahl; i++){
        char name[50];
        int schaden;
        int heilung;
        Waffentyp typ;
        int manakosten;
        fscanf(fin,"%[^;];%d;%d;%d;%d\n",
               name,&schaden,&heilung,&typ,&manakosten);
        Zauber *spruch = createZauber(name,schaden,heilung,typ,manakosten);
        addZauber(buch,spruch);
    }

    fclose(fin);
    return anzahl;
}


Zauber* searchZauber(Zauberbuch *buch,char *name){
    ZauberbuchElement *sucher = buch->first;
    while(sucher != NULL){
        if(strcmp(name,sucher->spruch->name) == 0){
            return sucher->spruch;
        }
        sucher = sucher->next;
    }

    return NULL;
}


Zauber* removeZauber(Zauberbuch *buch,Zauber *spruch){

    ZauberbuchElement *sucher = buch->first;
    while(sucher != NULL && sucher->spruch != spruch){
        sucher = sucher->next;
    }

    //1. Fall: Spruch ist nicht im Buch vorhanden
    if(sucher == NULL){
        printf("Spruch ist nicht im Zauberbuch\n");
        return NULL;
    }

    //Anzahl Zaubersprüche reduzieren
    buch->anzahl--;

    //2. Fall: Einziger Spruch wird entfernt
    if(sucher == buch->first && sucher->next == NULL){
        buch->first = NULL;
        Zauber *erg = sucher->spruch;
        free(sucher);
        return erg;
    }

    //3. Fall: Erster Spruch wird entfernt
    if(sucher == buch->first){
        Zauber *erg = sucher->spruch;
        buch->first = sucher->next;
        sucher->next->prev = NULL;
        free(sucher);
        return erg;
    }

    //4. Fall: Letzter Zauber wird entfernt
    if(sucher->next == NULL){
        Zauber *erg = sucher->spruch;
        sucher->prev->next = NULL;
        free(sucher);
        return erg;
    }

    //Sonst: Zauber wird mittendrin entfernt
    Zauber *erg = sucher->spruch;
    sucher->prev->next = sucher->next;
    sucher->next->prev = sucher->prev;
    free(sucher);
    return erg;

}

