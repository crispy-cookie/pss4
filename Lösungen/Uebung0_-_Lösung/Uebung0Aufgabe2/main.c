#include <stdio.h>
#include <stdlib.h>

int main()
{
    int zahlen[] = {10,20,30,40,50};
    int *zeiger = zahlen;

    //Alle Zahlen im Array über Pointer ausgeben (hier ist 1 Fehler enthalten)
    for(int i = 0; i < 5; i++){
        printf("Element %d: %d\n", i+1, *(zeiger + i));
    }

    //Zeigerarithmetik (hier ist ein Fehler enthalten)
    int *zeiger2 = zeiger + 2;
    printf("Wert an zeiger2: %d\n", *zeiger2);
    zeiger2 += 2;
    printf("Wert nach Inkrement: %d\n",*zeiger2);

    //5. Zahl im Array über einen Pointer ändern (hier sind zwei Fehler enthalten)
    int *zeiger3 = &zahlen[4];
    *zeiger3 = 99;
    printf("Wert an der 5. Position: %d",zahlen[4]);

    return 0;
}
