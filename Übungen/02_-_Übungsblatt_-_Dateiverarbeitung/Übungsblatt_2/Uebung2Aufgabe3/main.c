#include <stdio.h>
#include <stdlib.h>

//�bungsblatt 2 Aufgabe 3

int speichereZauber(char*);

int main()
{
    system("chcp 1252");
    char fileName[256];
    printf("In welcher Datei sollen die Zauberspr�che gespeichert werden: ");
    scanf("%s", fileName);

    int erg = speichereZauber(fileName);
    if(erg == -1){
        printf("Speichern ist fehlgeschlagen");
    }
    return 0;
}


int speichereZauber(char *fName){
    FILE *fout = fopen(fName, "a");
    if(fout == NULL){
        return -1;
    }

    int anzahl = 0;
    printf("Wie viele Zaubersprueche?");
    scanf("%d", &anzahl);


    for(int i = 0; i < anzahl; i++) {
        char name[] = "";
        printf("Name des Zauberspruchs?");
        scanf("%s", &name);
        fprintf(fout, "%s\n", name);
    }

    fclose(fout);
}
