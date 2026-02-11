#include <stdio.h>
#include <stdlib.h>

//�bungsblatt 2 Aufgabe 4


//Aufz�hlung f�r die Zauberarten
enum Kategorie {ANGRIFF,VERTEIDIGUNG,HEILUNG,SONSTIGES};

//Strukturen
typedef struct {
    char name[50];      //Name des Zaubers
    enum Kategorie art; //Art des Zaubers
    int manaKosten;     //Manakosten zum Wirken (0 - 50)
    int kraft;          //St�rke des Zaubers (0 - 100)
} Zauber;

Zauber* leseZauber(char*,int*);
void printZauberArray(Zauber*,int);
char* katName(enum Kategorie);

int main() {
    system("chcp 1252");
    int anzahl = 0;
    char dateiName[256];
    printf("Aus welche Datei sollen die Zauberspr�che eingelesen werden: ");
    scanf("%s",dateiName);

    Zauber *sprueche = leseZauber("zauber.txt",&anzahl);
    printf("\n\nEs wurden %d Zauberspr�che eingelesen\n",anzahl);

    printZauberArray(sprueche,anzahl);

    return 0;
}

Zauber* leseZauber(char *fName,int *ptr_anzahl){

    //Erg�nzen Sie die Implementierung

}

void printZauberArray(Zauber *zauber_array,int anzahl){

    //Erg�nzen Sie die Implementierung

}

//Liefert passend zur Kategorie die Zeichenkette zur�ck
char* katName(enum Kategorie k) {
    switch (k) {
        case ANGRIFF: return "ANGRIFF";
        case VERTEIDIGUNG: return "VERTEIDIGUNG";
        case HEILUNG: return "HEILUNG";
        default: return "SONSTIGES";
    }
}

