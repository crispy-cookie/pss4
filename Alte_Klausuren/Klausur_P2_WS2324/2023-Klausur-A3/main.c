#include <stdio.h>
#include <stdlib.h>

//Programmierung 2 vom 22.02.24
//Aufgabe 3
//Punktzahl: X von 42 Punkten

//BITTE AUSFÜLLEN
//Name:
//Matr-Nr:



////Strukturen (2 zu ergänzen)

//Struktur zum Speichern der Daten eines Computerspiels
typedef struct  {
    char name[100];
    int jahr;
    float groesse;
} Spiel;


//Struktur eines ListElement
//Speichert den Pointer auf ein Spiel und
//hat Zugriff auf das nächste Listenelement
//( X von 3 Punkten)



//Struktur des USBSticks
//Speichert die Größe des Sticks
//Hat Zugriff auf das erste und letzte ListenElement
//( X von 2 Punkten)



////Funktionsprototypen (4 zu ergänzen)

//Prototyp zu createUSBStick
//( X von 2 Punkten)



//Prototyp zu addSpiel
//( X von 2 Punkten)



//Prototyp zu berechneDaten
//( X von 2 Punkten)



//Prototyp zu printSpiele
//( X von 1 Punkt)



int main()
{
    Spiel spiele[] = {{"Half Life 2"  ,2004,3.5},
                      {"Die Sims 2"   ,2000,1.2},
                      {"Elden Ring"   ,2022,60},
                      {"GTA 5"        ,2013,72},
                      {"Borderlands 2",2012,27}};

    USBStick *stick = createUSBStick(128);

    for(int i = 0; i < sizeof(spiele)/sizeof(Spiel); i++){
        int erg = addSpiel(stick,&spiele[i]);
        if(!erg){
            printf("%s wurde nicht hinzugefuegt\n",spiele[i].name);
        }
    }

    float groesse = 0.0;
    int anzahl = 0;
    berechneDaten(stick,&groesse,&anzahl);
    printf("Die %d Spiele auf dem Stick belegen einen Speicherplatz von %.2f GB\n",anzahl,groesse);

    printf("Folgende Spiele sind auf dem Stick gespeichert: \n");
    printSpiele(stick);

    return 0;
}


////Funktionsimplementierungen (4 zu ergänzen)

//createUSBStick
//Allokiert dynamisch Speicher für einen USBStick und
//initialisiert diesen mit der übergebenen Größe
//( X von 3 Punkten)




//addSpiel
//Fügt ein Spiel dem USBStick hinzu.
//Dazu muss auf dem UBSStick noch Speicherplatz vorhanden sein.
//Das Spiel wird in die aufsteigend sortierte Liste
//nach dem Erscheinungsjahr eingefügt.
//Bei Erfolg wird 1 zurückgeliefert, ansonsten 0
//( X von 21 Punkten)





//berechneDaten
//Bestimmt zu einem USBStick die Anzahl der Spiele
//und deren summierter Speicherbedarf
//( X von 4 Punkten)




//printSpiele
//Gibt alle Spiele auf dem Stick auf der Konsole aus
//( X von 2 Punkten)



