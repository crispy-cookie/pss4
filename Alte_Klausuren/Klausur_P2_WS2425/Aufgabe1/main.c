#include <stdio.h>
#include <stdlib.h>

//Klausur Programmierung 2 vom 17.02.25
//Aufgabe 1
//Punktzahl: X von 15 Punkten

//BITTE AUSFÜLLEN
//Name:
//Matr-Nr:

//Struktur (1 zu ergänzen)

//Struktur zu Film
//(X von 2 Punkten)



//Funktionsprototypen (2 zu ergänzen)

//Funktionsprototyp zu liesFilme
//(X von 1 Punkt)

//Funktionsprototyp zu printFilme
//(X von 1 Punkt)


int main()
{
    char fileName[] = "filme.txt";
    int anzahlFilme = 0;

    Film *filme = liesFilme(fileName,&anzahl);

    printf("Es wurden folgende %d Filme eingelesen: \n");
    printFilme(filme);

    return 0;
}

//Funktionsimplementierungen (2 zu ergänzen)

//Funktionsimplementierung zu liesFilme
//(X von 9 Punkten)

//Funktionsimplementierung zu printFilme
//(X von 2 Punkten)


