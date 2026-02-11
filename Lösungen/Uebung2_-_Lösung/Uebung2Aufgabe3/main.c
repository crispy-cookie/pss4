#include <stdio.h>
#include <stdlib.h>

int speichereZauber(char*);

int main()
{
    system("chcp 1252");
    char fileName[256];
    printf("In welcher Datei sollen die Zaubersprüche gespeichert werden: ");
    scanf("%s", fileName);

    int erg = speichereZauber(fileName);
    if(erg == -1){
        printf("Speichern ist fehlgeschlagen");
    }
    return 0;
}

int speichereZauber(char *fName){

    int anzahl;
    printf("Wie viele Zaubersprüche sollen eingegeben werden: ");
    scanf("%d",&anzahl);

    FILE *fout = fopen(fName,"a");
    if(fout == NULL){
        return -1;
    }

    char name[50];
    int art;
    int mana;
    int kraft;

    for(int i = 0; i < anzahl; i++){
        printf("\n\nEingabe %d. Zauberspruch: \n", i+1);
        printf("Name: ");
        scanf("%s",name);
        printf("Kategorie (0) Angriff (1) Verteidigung (2) Heilung (3) Sonstiges: ");
        scanf("%d",&art);
        printf("Manakosten: ");
        scanf("%d",&mana);
        printf("Kraft: ");
        scanf("%d",&kraft);

        fprintf(fout,"%s;%d;%d;%d\n",
                name,art,mana,kraft);
    }

    fclose(fout);
    return 1;
}
