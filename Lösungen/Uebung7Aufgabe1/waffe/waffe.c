#include "waffe.h"
#include <stdio.h>

void printWaffe(Waffe *w){
    printf("%s;%d;%d;",
               w->name,
               w->staerke_mod,
               w->schaden);
    printWaffentyp(w->typ);
    printf("\n");
}

Waffe* loadWaffen(char *fName, int *p_anzahl){
    //Eingabe: Dateiname und Adresse von Anzahl

    //Datei lesend öffnen
    FILE *fin = fopen(fName,"r");
    if(fin == NULL){
        printf("Fehler beim Öffnen");
        exit(-1);
    }

    //Anzahl der Waffen bestimmen
    char zeichen = fgetc(fin);
    int anzahl = -1;
    while(zeichen != EOF){
        if(zeichen == '\n'){
            anzahl++;
        }
        zeichen = fgetc(fin);
    }

    //Speicher für Waffen allokieren
    Waffe *waffen = calloc(anzahl,sizeof(Waffe));

    //Zurück an Dateianfang springen
    rewind(fin);

    //Zeile überspringen
    char dummy[250];
    fgets(dummy,249,fin);

    //Einzelne Waffen einlesen und abspeichern
    for(int i = 0; i < anzahl; i++){
        fscanf(fin,"%[^;];%d;%d;%d;\n",
               waffen[i].name,
               &waffen[i].staerke_mod,
               &waffen[i].schaden,
               &waffen[i].typ
               );
    }

    //Datei schließen
    fclose(fin);

    //Anzahl in Pointer-Variable setzen
    *p_anzahl = anzahl;

    return waffen;
}
