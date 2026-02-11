#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char name[20];
    float preis;
    int menge;
}Ware;

//Funktionsprototyp zu berechneEinkauf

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


    printf("Anzahl Waren: %d\n",anzahl);
    printf("Summe des Warenkorbes: %.2f Euro\n",summe);
    return 0;
}

//Funktionsimplementierung zu berechneEinkauf

