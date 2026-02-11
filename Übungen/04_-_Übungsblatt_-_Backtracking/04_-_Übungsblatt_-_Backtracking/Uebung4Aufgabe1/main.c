#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int wert;
    int gewicht;
}Gegenstand;

int knappsack(Gegenstand*,int,int);

int main()
{
    Gegenstand objekte[] = {
        {60,10},
        {100,20},
        {120,30},
        {20,5},
        {50,12}
        };
    int anzahl = sizeof(objekte)/sizeof(Gegenstand);
    int kapazitaet = 45;

    int max = knappsack(objekte,kapazitaet,anzahl);
    printf("Max: %d", max);
    return 0;
}

int knappsack(Gegenstand *obj,int kap,int anz){

    //Ergänzen Sie hier den Backtracking-Algorithmus

}

