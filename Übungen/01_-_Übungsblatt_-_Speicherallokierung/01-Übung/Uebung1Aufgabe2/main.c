#include <stdio.h>
#include <stdlib.h>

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
  Zauber** sprueche;    //Dynamisches Array von Zaubersprüchen
} Zauberbuch;

typedef struct {
    char name[50];      //Name des Zauberwirkenden
    int mana;           //Aktuelles Mana
    Zauberbuch* buch;   //Zeiger auf ein Zauberbuch
} Zauberer;


char* kategorieToString(enum Kategorie k);

//Weitere Funktionsprototypen (ergänzen)



int main()
{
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
