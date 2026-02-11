#include <stdio.h>
#include <stdlib.h>

//Funktionsprototyp von swapNumbers
void swapNumbers(int*,int*,int*);

int main()
{
    int zahl1 = 5;
    int zahl2 = 17;
    int zahl3 = 23;

    printf("Zahl 1: %d | Zahl 2: %d | Zahl 3: %d\n\n",zahl1,zahl2,zahl3);

    //Funktion swapNumbers aufrufen
    swapNumbers(&zahl1,&zahl2,&zahl3);


    printf("Zahl 1: %d | Zahl 2: %d | Zahl 3: %d\n\n",zahl1,zahl2,zahl3);

    return 0;
}

//Funktionsimplementierung von swapNumbers
void swapNumbers(int *n1,int *n2,int *n3){
    int tmp = *n1;
    *n1 = *n3;
    *n3 = *n2;
    *n2 = tmp;
}
