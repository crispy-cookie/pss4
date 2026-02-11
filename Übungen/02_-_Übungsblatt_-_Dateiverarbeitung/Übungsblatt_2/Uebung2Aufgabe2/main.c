#include <stdio.h>
#include <stdlib.h>

//Funktionsprototypen ergaenzen
int* leseZahlen(FILE *fin, int *anzahl);
float berechneSchnitt(int *zahlen, int anzahl);

int main() {
    int anzahl = 0;
    int *zahlen;

    FILE *fin;

    fin = fopen("02-schnitt.txt","r");
    if(fin == NULL) {
        printf("Oeffnen der Datei fehlgeschlagen");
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

//Funktionsimplementierungen ergaenzen

int* leseZahlen(FILE *fin, int *anzahl) {
    int i = 0;
    fscanf(fin, "%d\n", &anzahl);
    int *arr = calloc(1, sizeof(int));
    for(i = 0; i < anzahl; i++) {
        fscanf(fin, "%d\n", arr[i]);
    }

    return i;
}
float berechneSchnitt(int *zahlenArr, int anzahl) {
    float sum = 0.0;
    for(int i = 0; i < anzahl; i++) {
        sum += zahlenArr[i];
    }
    anzahl += 0.0;
    return sum/anzahl;
}
