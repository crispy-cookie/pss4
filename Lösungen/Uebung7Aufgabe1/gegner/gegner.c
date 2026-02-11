#include "gegner.h"
#include <stdio.h>

void printGegner(Gegner *g){
    printf("%s;%d;%d;%d;",
           g->name,g->staerke,g->verteidigung,g->lebenspunkte);
    printWaffentyp(g->schwaeche);
    printf(";");
    printWaffentyp(g->resistenz);
    printf("\n");
}


Gegner* loadGegner(char *fName,int *p_anzahl){
    //Eingabe: Dateiname und Adresse von Anzahl

    //Datei lesend öffnen
    FILE *fin = fopen(fName,"r");
    if(fin == NULL){
        printf("Fehler beim Öffnen");
        exit(-1);
    }

    //Anzahl der Gegner bestimmen
    int anzahl;
    fscanf(fin,"%d\n",&anzahl);

    //Speicher für Gegner allokieren
    Gegner *gegner = calloc(anzahl,sizeof(Gegner));

    //2. Zeile überspringen
    char dummy[250];
    fgets(dummy,249,fin);

    //Einzelne Gegner einlesen und abspeichern
    for(int i = 0; i < anzahl; i++){
        fscanf(fin,"%[^;];%d;%d;%d;%d;%d;\n",
                gegner[i].name,
                &gegner[i].staerke,
                &gegner[i].verteidigung,
                &gegner[i].lebenspunkte,
                &gegner[i].schwaeche,
                &gegner[i].resistenz
               );
    }

    //Datei schließen
    fclose(fin);

    //Anzahl in Pointer-Variable setzen
    *p_anzahl = anzahl;

    return gegner;


}

