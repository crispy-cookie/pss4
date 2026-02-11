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

//Struktur fur Zauber, ZauberbuchElement und Zauberbuch (zu ergänzen)



//{Funktionsprototypen zur Struktur Waffe
Waffe* loadWaffen(char*,int*);
void printWaffe(Waffe*);
void printWaffentyp(int);
//}

//{Funktionsprototypen zur Struktur Gegner
Gegner* loadGegner(char*,int*);
void printGegner(Gegner*);
//}

//Funktionsprototypen zur Struktur Zauber und Zauberbuch (zu ergänzen)



//Main-Funktion, in welcher Waffen, Gegner und Zauber geladen werden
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


//{Funktionsimplementierungen zur Struktur Waffe
void printWaffentyp(int typ){
    switch(typ){
        case FEUER: printf("Feuer");break;
        case EIS: printf("Eis");break;
        case SPITZ: printf("Spitz");break;
        case STUMPF: printf("Stumpf");break;
    }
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
//}

//{Funktionsimplementierungen zur Struktur Gegner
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


void printGegner(Gegner *g){
    printf("%s;%d;%d;%d;",
           g->name,g->staerke,g->verteidigung,g->lebenspunkte);
    printWaffentyp(g->schwaeche);
    printf(";");
    printWaffentyp(g->resistenz);
    printf("\n");
}
//}


//Funktionsimplementierungen zur Struktur Zauber und Zauberbuch (zu ergänzen)


