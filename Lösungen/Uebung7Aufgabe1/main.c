#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "magisch/magisch.h"
#include "waffe/waffe.h"
#include "gegner/gegner.h"


int main()
{
    system("chcp 1252");

    //Waffen einlesen und ausgeben
    int anzahlWaffen;
    Waffe* waffen = loadWaffen("waffen.txt",&anzahlWaffen);

    printf("Es wurden %d Waffen in das Spiel geladen:\n\n", anzahlWaffen);

    for(int i = 0; i < anzahlWaffen; i++){
        printWaffe(&waffen[i]);
    }

    system("pause");
    system("cls");

    //Gegner einlesen und ausgeben
    int anzahlGegner;
    Gegner *gegner = loadGegner("gegner.txt",&anzahlGegner);

    printf("Es wurden %d Gegner in das Spiel geladen:\n\n", anzahlGegner);

    for(int i = 0; i < anzahlGegner; i++){
        printGegner(&gegner[i]);
    }

    system("pause");
    system("cls");


    //Zauber aus Datei einlesen und ausgeben
    Zauberbuch *buch = createZauberbuch();
    int anzahlZauber = loadZauber(buch, "zauber.txt");
    printf("Es wurden %d Zauber in das Spiel geladen:\n\n", anzahlZauber);
    printZauberbuch(buch);

    //Nach Zauber Feuerball suchen
    Zauber *feuerball = searchZauber(buch,"Feuerball");
    if(feuerball != NULL){
        printf("\nSpruch gefunden: ");
        printZauber(feuerball);
        printf("\n");
    }

    //Spruch aus Zauberbuch entfernen
    Zauber *kettenblitz = removeZauber(buch,searchZauber(buch,"Kettenblitz"));
    if(kettenblitz != NULL){
        printf("\n%s aus Zauberbuch entfernt\n",kettenblitz->name);
    }

    printf("\n");
    printZauberbuch(buch);

    return 0;
}

