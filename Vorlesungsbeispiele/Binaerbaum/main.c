#include <stdio.h>
#include <stdlib.h>


typedef struct Knoten{
    int wert;
    struct Knoten *links;
    struct Knoten *rechts;
}Knoten;



int berechneSumme(Knoten*);
int berechneGerade(Knoten*);
int bestimmeMinimum(Knoten*);

int main()
{
    Knoten k3 = {-3,NULL,NULL};
    Knoten k4 = {4,NULL,NULL};
    Knoten k9 = {9,NULL,NULL};
    Knoten k13 = {13,&k9,&k4};
    Knoten k8 = {8,&k3,NULL};
    Knoten k7 = {7,&k13,&k8};

    int summe = berechneSumme(&k7);
    printf("Die Summe ist %d\n",summe);

    int anzahlGeradeZahlen = berechneGerade(&k7);
    printf("Anzahl gerader Zahlen: %d\n",anzahlGeradeZahlen);

    int min = bestimmeMinimum(&k7);
    printf("Kleineste Zahl: %d",min);

    return 0;
}


int berechneSumme(Knoten *k){

    //Rekursionsanker
    if(k == NULL){
       return 0;
    }

    //Rekursionsschritt
    int summe_links = berechneSumme(k->links);
    int summe_rechts = berechneSumme(k->rechts);

    return k->wert + summe_links + summe_rechts;


    /*//Rekursionsanker
    if(k->links == NULL && k->rechts == NULL){
        return k->wert;
    }

    //Rekursionsschritt
    int summe_links = 0;
    if(k->links != NULL){
        summe_links = berechneSumme(k->links);
    }

    int summe_rechts = 0;
    if(k->rechts != NULL){
        summe_rechts = berechneSumme(k->rechts);
    }

    return k->wert + summe_links + summe_rechts;
    */
}


int berechneGerade(Knoten *k){

    //Rekursionsanker
    if(k == NULL){
        return 0;
    }

    //Rekursionsschritt
    int anzahlLinks = berechneGerade(k->links);
    int anzahlRechts = berechneGerade(k->rechts);
    int gerade = 0;
    if(k->wert % 2 == 0){
        gerade++;
    }

    return  gerade + anzahlLinks + anzahlRechts;

}

int bestimmeMinimum(Knoten *k){

    //Rekursionsanker
    if(k->links == NULL && k->rechts == NULL){
        return k->wert;
    }

    //Rekursionsschritt

    int min = k->wert;

    if(k->links != NULL){
        int min_links = bestimmeMinimum(k->links);
        if(min_links < min){
            min = min_links;
        }
    }

    if(k->rechts != NULL){
        int min_rechts = bestimmeMinimum(k->rechts);
        if(min_rechts < min){
            min = min_rechts;
        }
    }

    return min;
}
