#include <stdio.h>
#include <stdlib.h>

int anzahlElemente(int*,int,int);

int main()
{
    int zahlen[] = {3,2,7,2,3,1,2,5,9};
    int laenge = sizeof(zahlen) / sizeof(int);

    int suchen;
    printf("Nach welcher Zahl soll im Array gesucht werden: ");
    scanf("%d", &suchen);

    int erg = anzahlElemente(zahlen,suchen,laenge);
    printf("In dem Array ist die %d insgesamt %d mal enthalten",suchen, erg);
    return 0;
}

int anzahlElemente(int *arr,int elem,int laenge){

    //Rekursionsanker
    if(laenge == 1){
        if(arr[0] == elem){
            return 1;
        }
        else {
            return 0;
        }
    }

    //Rekursionsschritt
    int zwerg = anzahlElemente(arr+1,elem,laenge-1);

    if(arr[0]==elem){
        zwerg = zwerg + 1;
    }

    return zwerg;
}
