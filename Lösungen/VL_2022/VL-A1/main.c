#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char paarung[100];
    int torHeim;
    int torGast;
    float ballbesitzHeim;
    float ballbesitzGast;
} Spiel;

Spiel* readSpiele(FILE*, int*);
void printSpiele(Spiel*,int);

int main()
{
    
    Spiel *wm_spiele = NULL;
    int anzahlSpiele = 0;

    //Datei mit dem Namen wm-2018.txt lesend öffnen
    

    //Funktion readSpiele aufrufen
    

    //Datei schließen
    

    printf("Es wurden %d Spiele eingelesen:\n\n", anzahlSpiele);
    printSpiele(wm_spiele,anzahlSpiele);

    //Speicher für wm_Spiele wieder freigeben


    return 0;
}


void printSpiele(Spiel *spiele, int len){

    for(int i = 0; i < len; i++){
        printf("%s Ballbesitz: (%.2f - %.2f) Tore: (%d:%d) \n\n",
                                spiele[i].paarung,
                                spiele[i].ballbesitzHeim,
                                spiele[i].ballbesitzGast,
                                spiele[i].torHeim,
                                spiele[i].torGast);
    }
}
