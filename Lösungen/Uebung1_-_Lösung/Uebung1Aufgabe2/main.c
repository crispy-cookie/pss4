#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Aufzählung für die Zauberarten
enum Kategorie {ANGRIFF,VERTEIDIGUNG,HEILUNG,SONSTIGES};

//Strukturen
typedef struct {
    char name[50];      //Name des Zaubers
    enum Kategorie art; //Art des Zaubers
    int manaKosten;     //Manakosten zum Wirken (0-50)
    int kraft;          //Stärke des Zaubers (0 - 100)
} Zauber;

typedef struct {
  int max;              //Max. erlaubte Anzahl an Zaubern
  int anzahl;           //Aktuelle Anzahl an Zaubern
  Zauber** sprueche;     //Dynamisches Array von Zaubersprüchen
} Zauberbuch;

typedef struct {
    char name[50];      //Name des Zauberwirkenden
    int mana;           //Aktuelles Mana
    Zauberbuch* buch;   //Zeiger auf ein Zauberbuch
} Zauberer;


char* kategorieToString(enum Kategorie k);

//Weitere Funktionsprototypen (ergänzen)

Zauber* createZauber(char[],enum Kategorie,int,int);
Zauberbuch* createZauberbuch(int);
Zauberer* createZauberer(char*,int,Zauberbuch*);
void addSpruch(Zauberbuch*,Zauber*);
void printZauberbuch(Zauberer*);
void zaubere(Zauberer*,Zauber*);

int main()
{
    system("chcp 1252");
    Zauber* incendio = createZauber("Incendio",ANGRIFF,20,15);
    Zauber* protego = createZauber("Protego",VERTEIDIGUNG,15,30);
    Zauber* episkey = createZauber("Episkey",HEILUNG,-5,-10);

    Zauberbuch* buch = createZauberbuch(5);

    Zauberer* potter = createZauberer("Harry Potter",75,buch);

    addSpruch(buch,incendio);
    addSpruch(buch,protego);
    addSpruch(buch,episkey);

    printZauberbuch(potter);

    zaubere(potter,protego);


    return 0;
}


Zauber* createZauber(char *name,enum Kategorie art,int mana,int kraft){

    Zauber* neuerZauber = calloc(1,sizeof(Zauber));

    strcpy(neuerZauber->name,name);
    neuerZauber->art = art;

    while(mana < 0 || mana > 50){
        printf("Fehler bei Zauberspruch %s\n", name);
        printf("Mana muss zwischen 0 - 50 liegen.\n");
        printf("Neuen Wert eingeben: ");
        scanf("%d",&mana);
    }
    neuerZauber->manaKosten = mana;

    while(kraft < 0 || kraft > 100){
        printf("Fehler bei Zauberspruch %s\n", name);
        printf("Kraft muss zwischen 0 - 100 liegen.\n");
        printf("Neuen Wert eingeben: ");
        scanf("%d",&kraft);
    }
    neuerZauber->kraft = kraft;

    return neuerZauber;
}

Zauberbuch* createZauberbuch(int max){

    Zauberbuch* neuesBuch = calloc(1,sizeof(Zauberbuch));

    neuesBuch->max = max;
    neuesBuch->anzahl = 0;
    neuesBuch->sprueche = calloc(max,sizeof(Zauber*));


}

Zauberer* createZauberer(char *n,int m,Zauberbuch *b){
    Zauberer *neuerZauberer = calloc(1,sizeof(Zauberer));
    strcpy(neuerZauberer->name,n);
    neuerZauberer->mana = m;
    neuerZauberer->buch = b;
    return neuerZauberer;
}

void addSpruch(Zauberbuch *b,Zauber *z){

    //1. Im Buch ist kein Platz mehr
    if(b->anzahl == b->max){
        printf("Im Buch ist kein Platz mehr \n");
        return;
    }

    //2. Der Spruch ist bereits im Buch
    for(int i = 0; i < b->anzahl; i++){
        if(b->sprueche[i] == z){
            printf("Der Spruch %s ist bereits im Buch\n",z->name);
            return;
        }
    }

    b->sprueche[b->anzahl] = z;
    b->anzahl++;

}

void printZauberbuch(Zauberer *z){

    printf("Zaubersprüche von %s:\n",z->name);
    Zauberbuch *buch = z->buch;
    for(int i = 0; i < buch->anzahl; i++){
        printf("%s %s %d %d\n",buch->sprueche[i]->name,
                               kategorieToString(buch->sprueche[i]->art),
                               buch->sprueche[i]->manaKosten,
                               buch->sprueche[i]->kraft);
    }

}

void zaubere(Zauberer* z,Zauber *s){

    //Zauber ist zu teuer
    if(z->mana < s->manaKosten){
        printf("%s kann den Spruch %s nicht wirken\n", z->name,s->name);
        return;
    }

    printf("%s wirkt den Spruch %s\n",z->name,s->name);
    z->mana -= s->manaKosten;
}


char* kategorieToString(enum Kategorie k) {
    switch (k) {
        case ANGRIFF:       return "Angriff";
        case VERTEIDIGUNG:  return "Verteidigung";
        case HEILUNG:       return "Heilung";
        case SONSTIGES:     return "Sonstiges";
        default:            return "Unbekannt";
    }
}


//Funktionsimplementierungen (ergänzen)
