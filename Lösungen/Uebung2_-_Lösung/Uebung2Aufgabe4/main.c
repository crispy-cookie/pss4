#include <stdio.h>
#include <stdlib.h>

//Aufzählung für die Zauberarten
enum Kategorie {ANGRIFF,VERTEIDIGUNG,HEILUNG,SONSTIGES};

//Strukturen
typedef struct {
    char name[50];      //Name des Zaubers
    enum Kategorie art; //Art des Zaubers
    int manaKosten;     //Manakosten zum Wirken (0 - 50)
    int kraft;          //Stärke des Zaubers (0 - 100)
} Zauber;

Zauber* leseZauber(char*,int*);
void printZauberArray(Zauber*,int);
char* katName(enum Kategorie);

int main()
{
    system("chcp 1252");
    int anzahl = 0;
    char dateiName[256];
    printf("Aus welche Datei sollen die Zaubersprüche eingelesen werden: ");
    scanf("%s",dateiName);

    Zauber *sprueche = leseZauber("zauber.txt",&anzahl);
    printf("\n\nEs wurden %d Zaubersprüche eingelesen\n",anzahl);

    printZauberArray(sprueche,anzahl);

    return 0;
}

Zauber* leseZauber(char *fName,int *ptr_anzahl){

    FILE *fin = fopen(fName,"r");
    if(fin == NULL){
        printf("Öffnen der Datei fehlgeschlagen\n");
        exit(-1);
    }

    char buffer[1000];
    while(fgets(buffer,1000,fin) != NULL){
        (*ptr_anzahl)++;
    }

    Zauber *sprueche = calloc(*ptr_anzahl,sizeof(Zauber));

    rewind(fin);

    int counter = 0;
    while(!feof(fin)){
        fscanf(fin,"%49[^;];%d;%d;%d\n",sprueche[counter].name,
                                      &sprueche[counter].art,
                                      &sprueche[counter].manaKosten,
                                      &sprueche[counter].kraft);
        counter++;
    }

    fclose(fin);

    return sprueche;

}

void printZauberArray(Zauber *zauber_array,int anzahl){

    printf("\nName\t\t\tArt\t\tMana\tKraft\n");
    printf("-------------------------------------------------\n");
    for(int i = 0; i < anzahl; i++){
        printf("%-18s\t%-10s\t%-3d\t%-3d\n",zauber_array[i].name,
                                          katName(zauber_array[i].art),
                                          zauber_array[i].manaKosten,
                                          zauber_array[i].kraft);
    }

}

char* katName(enum Kategorie k) {
    switch (k) {
        case ANGRIFF: return "ANGRIFF";
        case VERTEIDIGUNG: return "VERTEIDIGUNG";
        case HEILUNG: return "HEILUNG";
        default: return "SONSTIGES";
    }
}

