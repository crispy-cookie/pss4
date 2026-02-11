#include <stdio.h>
#include <stdlib.h>

//Ergänzen Sie den Prototypen der Funktion mulRek
int mulRek(int,int);

int main()
{
    int zahl1, zahl2;
    printf("Aus welchen beiden Zahlen wollen Sie das Produkt berechnen: ");
    scanf("%d %d",&zahl1, &zahl2);

    int erg = mulRek(zahl1,zahl2);
    printf("%d * %d = %d",zahl1,zahl2,erg);

    return 0;
}

//Implementieren Sie die Funktion mulRek
int mulRek(int z1,int z2){

    //Rekursionsanker
    if(z2 == 1){
        return z1;
    }

    //Rekursionsschritt
    int zwerg = z1 + mulRek(z1,z2-1);
    return zwerg;
}
