#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Übungsblatt 2 Aufgabe 1

int countLetters(FILE*);

int main()
{
    int numberOfLetters;
    char fileName[256];

    printf("Geben Sie den Namen der Datei ein: ");
    scanf("%s", fileName);

    //Datei öffnen
    FILE  *fin = fopen(fileName,"r");
    if(fin == NULL){
        printf("Fehler beim Öffnen");
        exit(-1);
    }

    //Funktion countLetters aufrufen
    numberOfLetters = countLetters(fin);

    printf("Die Anzahl der Buchstaben ist: %d", numberOfLetters);


    //Datei schließen
    fclose(fin);

    return 0;
}

int countLetters(FILE *fin){
    int anzahl = 0;
    char zeichen = fgetc(fin);
    while(zeichen != EOF){
        if(zeichen >= 'A' && zeichen <= 'Z'){
            anzahl++;
        }
        else if(zeichen >= 'a' && zeichen <= 'z'){
            anzahl++;
        }
        zeichen = fgetc(fin);
    }
    return anzahl;
}

