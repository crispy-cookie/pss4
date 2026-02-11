#include <stdio.h>
#include <stdlib.h>

//Klausur Programmierung 2 vom 17.02.25
//Aufgabe 2
//Punktzahl: X von 5 Punkten

//BITTE AUSFÜLLEN
//Name:
//Matr-Nr:

//Funktionsprototypen (keine zu ergänzen)
int ggt(int,int);


//Main-Funktion (darf nicht verändert werden)
int main()
{
    system("chcp 1252");
    int zahl1, zahl2;
    printf("Geben Sie zwei Zahlen ein, von denen der größte gemeinsame Teiler berechnet werden soll:\n");
    scanf("%d %d",&zahl1,&zahl2);

    int teiler = ggt(zahl1,zahl2);
    printf("Der größte gemeinsame Teiler von %d und %d ist %d",zahl1,zahl2,teiler);

    return 0;
}

//Funktionsimplementierung (1 zu ergänzen)


//Funktionsimplementierung zu ggt
//(X von 5 Punkten)

