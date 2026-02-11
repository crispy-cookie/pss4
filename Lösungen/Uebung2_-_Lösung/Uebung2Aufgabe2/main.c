#include <stdio.h>
#include <stdlib.h>

//Funktionsprototypen ergänzen
int* leseZahlen(FILE*,int*);
float berechneSchnitt(int*,int);

int main()
{
    int anzahl = 0;
    int *zahlen;

    FILE *fin;

    fin = fopen("02-schnitt.txt","r");
    if(fin == NULL){
        printf("Öffnen der Datei fehlgeschlagen");
        exit(-1);
    }

    zahlen = leseZahlen(fin,&anzahl);

    printf("Es wurden %d Zahlen eingelesen\n",anzahl);

    float schnitt = berechneSchnitt(zahlen,anzahl);
    printf("Der Durchschnitt der Zahlen ist: %.2f\n",schnitt);

    free(zahlen);
    fclose(fin);
    return 0;
}

//Funktionsimplementierungen ergänzen
int* leseZahlen(FILE *fin,int *p_anzahl){
    int anzahl;
    fscanf(fin,"%d\n",&anzahl);

    int *zahlen = malloc(anzahl*sizeof(int));

    for(int i = 0; i < anzahl; i++){
        fscanf(fin,"%d\n",&zahlen[i]);
    }

    *p_anzahl = anzahl;

    return zahlen;
}

float berechneSchnitt(int *arr,int len){
    int summe = 0;
    for(int i = 0; i < len; i++){
        summe += arr[i];
    }
    return (summe*1.0) / len;
}
