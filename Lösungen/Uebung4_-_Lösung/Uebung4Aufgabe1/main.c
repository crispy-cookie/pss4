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

    if(anz == 0 || kap == 0)
        return 0;

    //for(jede mögliche Entscheidung)
    //Gegenstand ist zu schwer
    if(obj[anz-1].gewicht > kap){
        return knappsack(obj,kap,anz-1);
    }

    int mit = obj[anz-1].wert + knappsack(obj,kap-obj[anz-1].gewicht,anz-1);
    int ohne = knappsack(obj,kap,anz-1);

    if (mit > ohne) {
        return mit;
    }
    else
        return ohne;
}

