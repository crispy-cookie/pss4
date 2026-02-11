#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Klausur Programmierung 2 vom 17.02.25
//Aufgabe 3
//Punktzahl: X von 12 Punkten
//Punktzahl: X von 8 Punkten für die Zeichnung

//BITTE AUSFÜLLEN
//Name:
//Matr-Nr:

//Strukturen (keine zu ergänzen)

// Struktur für einen Film
typedef struct Film {
    char titel[100];
    float bewertung;
} Film;

// Struktur für einen Knoten im Binärbaum
typedef struct Knoten {
    Film *film;
    struct Knoten *links;
    struct Knoten *rechts;
} Knoten;

//Funktionsprototypen (2 zu ergänzen)

//Funktionsprototyp zu printBaum
//(X von 1 Punkten)


//Funktionsprototyp zu summeBewertungen
//(X von 1 Punkten)


//Funktionsprototypen zum Erzeugen des Baumes (nicht verändern!)
Knoten* fuegeFilmHinzu(Knoten*, char*, float);
Knoten* neuerKnoten(char*, float);

// Hauptfunktion zum Testen der Implementierung
int main() {
    system("chcp 1252");
    Knoten* wurzel = NULL;

    // Alle 15 Filme hinzufügen mit den Bewertungen aus der Datei
    wurzel = fuegeFilmHinzu(wurzel, "Inception", 9.0);
    wurzel = fuegeFilmHinzu(wurzel, "Interstellar", 8.6);
    wurzel = fuegeFilmHinzu(wurzel, "The Dark Knight", 9.1);
    wurzel = fuegeFilmHinzu(wurzel, "Pulp Fiction", 8.9);
    wurzel = fuegeFilmHinzu(wurzel, "Die Verurteilten", 9.3);
    wurzel = fuegeFilmHinzu(wurzel, "Das Schweigen der Lämmer", 8.6);

    printf("Filme im Baum:\n");
    printBaum(wurzel);

    printf("\nSumme der Bewertungen: %.1f\n", summeBewertungen(wurzel));

    return 0;
}

//Funktionsimplementierungen (2 zu ergänzen)

// Ausgabe des Baums
//(X von 5 Punkten)


// Funktion zur Berechnung der Summe der Bewertungen
//(X von 5 Punkten)




// Funktion zum Erstellen eines neuen Knotens
Knoten* neuerKnoten(char* titel, float bewertung) {
    Knoten* neuer = (Knoten*)malloc(sizeof(Knoten));
    neuer->film = (Film*)malloc(sizeof(Film));
    strcpy(neuer->film->titel, titel);
    neuer->film->bewertung = bewertung;
    neuer->links = NULL;
    neuer->rechts = NULL;
    return neuer;
}

// Funktion zum Einfügen eines Films 
Knoten* fuegeFilmHinzu(Knoten* wurzel, char* titel, float bewertung) {
    if (wurzel == NULL) {
        return neuerKnoten(titel, bewertung);
    }

    if (bewertung <= wurzel->film->bewertung) {
        wurzel->links = fuegeFilmHinzu(wurzel->links, titel, bewertung);
    } else {
        wurzel->rechts = fuegeFilmHinzu(wurzel->rechts, titel, bewertung);
    }
    return wurzel;
}





