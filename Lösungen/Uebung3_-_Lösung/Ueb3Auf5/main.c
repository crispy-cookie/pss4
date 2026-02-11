#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char name[26];
    int beine;
} Tier;

typedef struct BBaum {
    Tier tier;
    struct BBaum* links;
    struct BBaum* rechts;
} BBaum;

int anzahlBeiner(BBaum*,int);

int main()
{
    BBaum krebs = {{"Krebs",10},NULL,NULL};
    BBaum huhn = {{"Huhn",2},&krebs,NULL};
    BBaum hund = {{"Hund",4},NULL,NULL};
    BBaum skorpion = {{"Skorpion",8},NULL,NULL};
    BBaum spinnen = {{"Spinnen",8},&hund,&skorpion};
    BBaum krokodil = {{"Krokodil",4},&huhn,&spinnen};

    int anzahlBeine;
    printf("Wie viele Beine sollen die Tiere haben, nach denen Sie suchen: ");
    scanf("%d",&anzahlBeine);

    int erg = anzahlBeiner(&krokodil,anzahlBeine);
    printf("Es sind %d Tiere mit %d Beinen enthalten.", erg, anzahlBeine);

    return 0;
}

int anzahlBeiner(BBaum *knoten,int anzahl){

    //Rekursionsanker
    if(knoten == NULL){
        return 0;
    }

    //Rekursionsschritt
    int anzahlLinks = anzahlBeiner(knoten->links,anzahl);
    int anzahlRechts = anzahlBeiner(knoten->rechts,anzahl);

    int erg = 0;
    if(knoten->tier.beine == anzahl){
        erg = 1;
    }

    return anzahlLinks + anzahlRechts + erg;
}

