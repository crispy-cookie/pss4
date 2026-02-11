#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char name[20];
    float preis;
    int menge;
}Ware;

//Funktionsprototyp zu berechneEinkauf
void berechneEinkauf(Ware[],int,float*,int*);

int main()
{
    Ware warenkorb[] = {
        {"Milch", 0.79, 10},
        {"Müsli", 2.99, 1},
        {"Melone", 3.45, 7},
        {"Kekse", 1.49, 2},
        {"Eis", 4.50, 3}
    };

    float summe = 0.0;
    int anzahl = 0;

    //Funktion berechneEinkauf aufrufen
    berechneEinkauf(warenkorb,5,&summe,&anzahl);

    printf("Anzahl Waren: %d\n",anzahl);
    printf("Summe des Warenkorbes: %.2f Euro\n",summe);
    return 0;
}

//Funktionsimplementierung zu berechneEinkauf
void berechneEinkauf(Ware korb[],int len, float *ptr_summe,int *ptr_anzahl){

    *ptr_summe = 0.0;
    *ptr_anzahl = 0;

    for(int i = 0; i < len; i++){
        *ptr_summe += korb[i].menge * korb[i].preis;
        *ptr_anzahl += korb[i].menge;
    }
}
