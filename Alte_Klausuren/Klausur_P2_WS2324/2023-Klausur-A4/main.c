#include <stdio.h>
#include <stdlib.h>

//Programmierung 2 vom 22.02.24
//Aufgabe 4
//Punktzahl: X von 8 Punkten

//BITTE AUSFÜLLEN
//Name:
//Matr-Nr:


////Die Funktionsprototypen können Fehler enthalten
//( X von 2 Punkten)

float* readTemp(int);

float schnitt(float,int);




//Die main-Funktion enthält keine Fehler.
//Sie dürfen hier keine Änderungen vornehmen.
int main()
{
    int anzahl;
    printf("Wie viele Temperaturen wollen Sie eingeben: ");
    scanf("%d", &anzahl);

    float *temp = readTemp(&anzahl);

    printf("Die eingegebenen Temperaturen sind: ");
    for(int i = 0;i < anzahl; i++){
        printf("%.2f ",temp[i]);
    }

    printf("\nDie Durchschnittstemperatur ist: %.2f", schnitt(temp,anzahl));
    return 0;
}



////Die Funktionsimplementierungen können Fehler enthalten
//( X von 6 Punkten)

float* readTemp(int *anz){

    float *arr = malloc(anz * sizeof(float));
    for(int i = 0; i < anz; i++){
        printf("%d. Temperatur: ",i);
        scanf("%f",arr[i]);
    }
    return arr;
}

float schnitt(float *arr ,int len){

    int summe;
    for(int i = 0;i < *len; i++){
        summe += (arr+i);
    }
    return summe / len;
}
