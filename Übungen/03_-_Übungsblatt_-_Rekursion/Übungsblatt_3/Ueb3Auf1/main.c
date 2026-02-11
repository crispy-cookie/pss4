#include <stdio.h>
#include <stdlib.h>

//Ergänzen Sie den Prototypen der Funktion mulRek
int mulRek(int,int);

int main()
{
    int zahl1, zahl2;
    printf("Aus welchen beiden Zahlen wollen Sie das Produkt berechne: ");
    scanf("%d %d",&zahl1, &zahl2);

    int erg = mulRek(zahl1,zahl2);
    printf("%d * %d = %d",zahl1,zahl2,erg);

    return 0;
}

//Implementieren Sie die Funktion mulRek
int mulRek(int n,int m){

    //Rekursionsanker
    if(m == 1){
        return n;
    }

    //Rekursionsschritt
    int erg = n + mulRek(n,m-1);
    return erg;
}
