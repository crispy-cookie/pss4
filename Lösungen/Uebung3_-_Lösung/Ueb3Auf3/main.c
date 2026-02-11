#include <stdio.h>
#include <stdlib.h>

//Funktionsprototyp definieren
int berechneQuersummeRK(int);

int main()
{
    int zahl;
    printf("Von welcher Zahl soll die Quersumme berechnet werden: ");
    scanf("%d",&zahl);

    int erg = berechneQuersummeRK(zahl);
    printf("Die Quersumme von %d ist %d",zahl,erg);
    return 0;
}


//Funktion implementieren
int berechneQuersummeRK(int zahl){

    //Rekursionsanker
    if(zahl >= 0 && zahl < 10){
       return zahl;
    }

    //Rekursionsschritt
    int letzteZiffer = zahl % 10;
    int zwerg = berechneQuersummeRK(zahl / 10);
    return letzteZiffer + zwerg;
}
