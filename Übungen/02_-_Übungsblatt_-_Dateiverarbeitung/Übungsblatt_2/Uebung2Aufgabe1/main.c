#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Übungsblatt 2 Aufgabe 1
int countLetters(FILE *fin);

int main()
{
    int numberOfLetters;
    char fileName[256];

    printf("Geben Sie den Namen der Datei ein: ");
    scanf("%s", fileName);

    //Datei öffnen
    FILE *fin = fopen(fileName, "r");
    if (fin == NULL) // GUARD
      exit(-1);

    //Funktion countLetters aufrufen
    numberOfLetters = countLetters(fin);

    printf("Die Anzahl der Buchstaben ist: %d", numberOfLetters);

    //Datei schließen
    fclose(fin);

    return 0;
}

int countLetters(FILE *fin) {
    int count = 0;
    char zeichen = fgetc(fin);
    while(zeichen != EOF) {
        if (zeichen > 'A' && zeichen < 'Z') {
            count++;
        }
        else if (zeichen > 'a' && zeichen < 'z') {
            count++;
        }
        zeichen = fgetc(fin); // naechstes Zeichen
    }

    return count;
}
