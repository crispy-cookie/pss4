#include <stdio.h>
#include <stdlib.h>

//Klausur Programmierung 2 vom 22.02.24
//Aufgabe 1
//Punktzahl: X von 20 Punkten

//BITTE AUSFÜLLEN
//Name:
//Matr-Nr:


////Strukturen (keine zu ergänzen)

//Struktur zum Speichern der Daten eines Computerspiels
typedef struct  {
    char name[100];
    int jahr;
    float groesse;
} Spiel;


////Funktionsprototypen (2 zu ergänzen)

//Funktionsprototyp zu liesSpiele
//( X von 3 Punkten)


//Funktionsprototyp zu anzahlSpieleProJahr
//( X von 2 Punkten)


////main-Funktion
//enthält zwei Alternativen für den Funktionsaufruf von liesSpiele
//sollten Sie mit dem 1. Aufruf nicht weiterkommen, dann verwenden Sie
//den 2. Aufruf. Sie erhalten dann aber weniger Punkte.
int main()
{
    char dateiName[] = "spiele.txt";

    int anzahl = 0 ;
    Spiel *spieleListe = NULL;

    anzahl = liesSpiele(dateiName,&spieleListe);
    //sollten Sie zu obigen Aufruf den Funktionsprototyp nicht aufstellen
    //können, dann verwenden Sie stattdessen diesen Aufruf
    //spieleListe = liesSpiele(dateiName,&anzahl);

    printf("%d Spiele aus der Datei eingelesen:\n",anzahl);

    for(int i = 0; i < anzahl;i++){
        printf("%d;%s;%.2f\n",spieleListe[i].jahr,
                              spieleListe[i].name,
                              spieleListe[i].groesse);
    }

    int erg = anzahlSpieleProJahr(spieleListe,anzahl,2008);
    printf("\nIn 2008 sind %d Spiele erschienen",erg);

    return 0;
}

////Funktionsimplementierungen (2 zu ergänzen)

//liesSpiele
//Liest aus der Datei mit dem übergebenen Dateinamen
//alle Spiele ein und gibt die Anzahl der eingelesenen
//Spiele zurück und speichert die Adresse der Spielliste
//zusätzlich in dem Funktionsargument
//( X von 12 Punkten)




//anzahlSpieleProJahr
//Liefert die Anzahl der Spiele aus der Liste zurück,
//die in dem Jahr erschienen sind
//( X von 3 Punkten)

