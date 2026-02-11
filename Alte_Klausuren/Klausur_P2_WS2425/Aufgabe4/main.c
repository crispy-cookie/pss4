#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Klausur Programmierung 2 vom 17.02.25
//Aufgabe 4
//Punktzahl: X von 50 Punkten

//BITTE AUSFÜLLEN
//Name:
//Matr-Nr:




//Strukturen für einen Film (nicht verändern)
typedef struct {
    char titel[50];
    int jahr;
    int dauer;
    float bewertung;
}Film;


//Struktur zu einem ListElement (ergänzen)
//(X von 2 Punkten)


//Struktur zu einem Programm (ergänzen)
//(X von 2 Punkten)



//Struktur für einen Kinosaal(nicht verändern)
typedef struct {
    int sitze;
    char name[50];
}Kinosaal;

//Struktur für ein Kino (nicht verändern)
typedef struct {
    char name[100];
    Kinosaal *saele;
    Programm *filmListe;
}Kino;

//Funktionsprototypen (keine zu ergänzen)

//Prototypen für Kino
Kino *createKino(char*,int);
void printFilmliste(Kino*);

//Prototypen für Film
Film *createFilm(char*,int,int,float);

//Prototypen für Programm
Programm* createProgramm();
void addFilm(Programm*,Film*);
Film* removeFilm(Programm*,Film*);
void deleteProgramm(Programm*);

//Main-Funktion (darf nur auskommentiert werden zum Testen)
int main()
{
    Film *film1 = createFilm("Inception",2010,148,9.0);
    Film *film2 = createFilm("Forrest Gump",1994,142,8.8);
    Film *film3 = createFilm("Interstellar",2014,169,8.6);
    Film *film4 = createFilm("Pulp Fiction",1993,154,8.9);
    Film *film5 = createFilm("The Dark Knight",2008,152,9.1);

    Kino *cinemax = createKino("CineMax",5);

    Programm *filmliste = createProgramm();
    cinemax->filmListe = filmliste;

    addFilm(filmliste,film1);
    addFilm(filmliste,film2);
    addFilm(filmliste,film3);
    addFilm(filmliste,film4);
    addFilm(filmliste,film5);

    printFilmliste(cinemax);

    Film *delFilm = removeFilm(filmliste, film3);
    if(delFilm != NULL){
        printf("\n%s aus Programm entfernt\n\n", delFilm->titel);
    }

    delFilm = removeFilm(filmliste, film3);

    printFilmliste(cinemax);

    deleteProgramm(filmliste);

    return 0;
}

//Funktionsimplementierungen (5 zu implementieren)

// Funktion zur Erstellung eines leeren Filmprogramms
//(X von 2 Punkten)
Programm* createProgramm(){

}

// Funktion zur Ausgabe der Filmliste eines Kinos
//(X von 4 Punkten)
void printFilmliste(Kino *kino){

}

// Funktion zum Hinzufügen eines Films in eine Filmsliste
// nach Erscheinungsjahr aufsteigend sortiert
//(X von 20 Punkten)
void addFilm(Programm *liste,Film *film){

}

// Funktion zur Entfernen eines Films aus dem Programm
//(X von 15 Punkten)
Film* removeFilm(Programm *liste,Film *film){

}

// Funktion zum Löschen aller Filme im Programm
//(X von 5 Punkten)
void deleteProgramm(Programm *liste){

}


//Funktion zum Erzeugen eines neuen Kinos
Kino *createKino(char *name,int anzahlSaele){
    Kino *neuesKino = calloc(1,sizeof(Kino));
    Kinosaal *saele = calloc(anzahlSaele,sizeof(Kinosaal));
    //Jeder Saal bekommt fest 75 Plätze
    for(int i = 0; i < anzahlSaele; i++){
        saele[i].sitze = 75;
        strcpy(saele[i].name,"Saal");
    }
    neuesKino->saele = saele;
    return neuesKino;
}

//Funktion zum Erzeugen eines neuen Films
Film *createFilm(char *name,int jahr,int dauer,float bew){
    Film *neuerFilm = calloc(1,sizeof(Film));
    strcpy(neuerFilm->titel,name);
    neuerFilm->jahr = jahr;
    neuerFilm->dauer = dauer;
    neuerFilm->bewertung = bew;
    return neuerFilm;
}



