#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Klausur Programmierung 2 vom 17.02.25
//Aufgabe 5
//Punktzahl: X von 10 Punkten

//BITTE AUSFÜLLEN
//Name:
//Matr-Nr:


//Strukture
typedef struct {
    char titel[50];
    int jahr;
    int dauer;
    float bewertung;
}Film;

typedef struct {
    int sitze;
    char name[50];
    Film *film;
}Kinosaal;

typedef struct {
    char name[100];
    Kinosaal *saele;
}Kino;

//Funktionsprototypen

//Prototypen für Kino
Kino *createKino(char*,int);
void spieleFilm(Kino*,int,Film*);

//Prototypen für Saal
Kinosaal* createSaal(char*,int);

//Prototypen für Film
Film *createFilm(char*,int,int,float);

//Main-Funktion (darf nur auskommentiert werden zum Testen)
int main()
{
    Film *film1 = createFilm("Inception",2010,148,9.0);
    Film *film2 = createFilm("Forrest Gump",1994,142,8.8);
    Film *film5 = createFilm("The Dark Knight",2008,152,9.1);

    Kino *cinemax = createKino("CineMax",5);

    spieleFilm(cinemax,2,film1);
    spieleFilm(cinemax,1,film5);
    spieleFilm(cinemax,3,film2);

    return 0;
}

//Funktionsimplementierungen
Kinosaal* createSaal(char *name,int anzahl){
    Kinosaal *neuerSaal = calloc(1,sizeof(Kinosaal));
    strcpy(neuerSaal->name,name);
    neuerSaal->sitze = anzahl;
    return neuerSaal;
}

void spieleFilm(Kino *kino,int saalNr, Film *film){
    kino->saele[saalNr].film = film;
    printf("In Saal %d spielt nun %s\n",saalNr,film->titel);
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



