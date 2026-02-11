#include <stdio.h>
#include <stdlib.h>

//Programmierung 2
//Übung 3 Aufgabe 6




////Strukturen (keine zu ergänzen)

//Struktur zum Speichern der Daten eines Computerspiels
typedef struct  {
    char name[100];
    int jahr;
    float verkaufszahl;
} Spiel;

//Stuktur zum Speichern eines Knotens im Binärbaum
typedef struct BBaum {
    Spiel spiel;
    struct BBaum *links;
    struct BBaum *rechts;
} BBaum;


////Funktionsprototypen (3 zu ergänzen)

//Funktionsprototyp zu printBaum
//( X von 1 Punkt)
void printBaum(BBaum*);


//Funktionsprototyp zu summeVerkaufszahlen
//( X von 2 Punkten)

float summeVerkaufszahlen(BBaum*);

//Funktionsprototyp zur Bestimmung des Spiels
//mit der höchsten Verkaufszahl
//( X von 2 Punkten)

Spiel berechnemax(BBaum*);

//Funktionsprototyp zu createBaum (bereits implementiert)
BBaum* createBaum();


////Funktionsaufrufe (zwei zu ergänzen)
//( X von 4 Punkten)
int main()
{
    system("chcp 1252");
    BBaum *root = createBaum();

    printBaum(root);

    float summeVZahlen = 0.0;

    //Funktionaufruf zum Berechnen der Summe der Verkaufszahlen
    //(x von 1 Punkt)
    summeVZahlen = summeVerkaufszahlen(root);

    printf("\nDie Summe aller Verkaufszahlen ist: %.2f Mio\n\n", summeVZahlen);

    //Das Spiel mit der höchsten Verkaufszahl bestimmen und auf der Konsole ausgeben
    //(x von 3 Punkten)
    Spiel max = berechnemax(root);
    printf("%s ist das Spiel mit der größten Verkaufszahl\n",max.name);


    return 0;
}



////Funktionsimplementierungen (3 zu ergänzen)

//printBaum
//Durchläuft rekursiv den Baum in der Reihenfolge
//  linker Teilbaum
//  Knoten
//  rechter Teilbaum
//und gibt jeweils die Daten des Spieles in folgender
//Form auf der Konsole aus:
//Half-Life 2 (2004 / 6.50)
//( X von 5 Punkten)
void printBaum(BBaum* knoten){
    if(knoten !=NULL){

        printBaum(knoten->links);
        printf("%s (%d/%.2f)\n",knoten->spiel.name,knoten->spiel.jahr,knoten->spiel.verkaufszahl);
        printBaum(knoten->rechts);
    }


}



//summeVerkaufszahlen
//Summiert rekursiv alle Verkaufszahlen der Spiele in dem Baum
//( X von 6 Punkten)
float summeVerkaufszahlen(BBaum* knoten){

    if(knoten == NULL){
        return 0.0;
    }

    float links = summeVerkaufszahlen(knoten->links);
    float rechts = summeVerkaufszahlen(knoten->rechts);

    return knoten->spiel.verkaufszahl + links + rechts;
}


//bestimmeMax
//Bestimmt rekursiv das Spiel mit der höchsten Verkaufszahl
//( X von 10 Punkten)
Spiel berechnemax(BBaum* knoten){

    if(knoten->links == NULL && knoten->rechts == NULL){
        return knoten->spiel;
    }

    Spiel max = knoten->spiel;

    if(knoten->links != NULL){
        Spiel links = berechnemax(knoten->links);
        if(links.verkaufszahl > max.verkaufszahl){
            max = links;
        }
    }

    if(knoten->rechts != NULL){
        Spiel rechts = berechnemax(knoten->rechts);
        if(rechts.verkaufszahl > max.verkaufszahl){
            max = rechts;
        }
    }

    return max;
}




//Die Funktion erzeugt den Baum aus der Aufgabenstellung
//Sie müssen diese Funktion nicht weiter betrachten
BBaum* createBaum(){

    Spiel hl2 = {"Half-Life 2",2004,6.5};
    Spiel w3 =  {"The Witcher 3",2015,50};
    Spiel bl2 = {"Borderlands 2",2012,27};
    Spiel gow = {"God of War",2018,23};
    Spiel rd2 = {"Red Dead Redemption 2",2018,55};
    Spiel sims = {"Die Sims",2000,15.7};
    Spiel gta5 = {"Grand Theft Auto 5",2013,190};
    Spiel er = {"Elden Ring",2022,20};

    BBaum *b_sims = calloc(1,sizeof(BBaum));
    b_sims->spiel = sims;

    BBaum *b_gow = calloc(1,sizeof(BBaum));
    b_gow->spiel = gow;
    b_gow->rechts = b_sims;

    BBaum *b_rd2 = calloc(1,sizeof(BBaum));
    b_rd2->spiel = rd2;

    BBaum *b_w3 = calloc(1,sizeof(BBaum));
    b_w3->spiel = w3;
    b_w3->links = b_gow;
    b_w3->rechts = b_rd2;

    BBaum *b_er = calloc(1,sizeof(BBaum));
    b_er->spiel = er;

    BBaum *b_gta5 = calloc(1,sizeof(BBaum));
    b_gta5->spiel = gta5;
    b_gta5->links = b_er;

    BBaum *b_bl2 = calloc(1,sizeof(BBaum));
    b_bl2->spiel = bl2;
    b_bl2->rechts = b_gta5;

    BBaum *b_hl2 = calloc(1,sizeof(BBaum));
    b_hl2->spiel = hl2;
    b_hl2->links = b_w3;
    b_hl2->rechts = b_bl2;

    return b_hl2;
}
