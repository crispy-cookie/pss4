#include <stdlib.h>
#include <stdio.h>
#include "zauberbuch.h"

Zauberbuch *createZauberbuch(){
    Zauberbuch *buch = calloc(1,sizeof(Zauberbuch));
    return buch;
}

void addZauber(Zauberbuch *buch, Zauber *spruch){

    //Neues ZauberbuchElement erzeugen
    ZauberbuchElement *elem = calloc(1,sizeof(ZauberbuchElement));
    elem->spruch = spruch;

    //Anzahl der Zaubersprüche erhöhen
    buch->anzahl++;

    //Sonderfall: Leeres Zauberbuch
    if(buch->first == NULL){
        buch->first = elem;
        return;
    }

    //Idee: Wir durchlaufen das Zauberbuch von hinten,
    //dazu müssen wir das Ende erst finden
    ZauberbuchElement *last = buch->first;
    while(last->next != NULL){
        last = last->next;
    }

    //Richtige Position im Zauberbuch finden (Spruch muss danach eingefügt werden)
    ZauberbuchElement *sucher = last;
    while(sucher != NULL && sucher->spruch->manakosten > spruch->manakosten){
        sucher = sucher->prev;
    }

    //1.Fall: Am Anfang einfügen
    if(sucher == NULL){
        elem->next = buch->first;
        buch->first->prev = elem;
        buch->first = elem;
        return;
    }

    //2. Fall: Am Ende einfügen
    if(sucher->next == NULL){
        sucher->next = elem;
        elem->prev = sucher;
        return;
    }

    //3. Fall: Mittendrin einfügen
    elem->next = sucher->next;
    elem->prev = sucher;
    sucher->next->prev = elem;
    sucher->next = elem;
}


void printZauberbuch(Zauberbuch *buch){
    ZauberbuchElement *sucher = buch->first;
    printf("Inhalt des Zauberbuchs (%d Zauber):\n",buch->anzahl);
    while(sucher != NULL){
        printZauber(sucher->spruch);
        printf("\n");
        sucher = sucher->next;
    }
}

void printZauber(Zauber *spruch){
    printf("Name: %s | Schaden: %d | Heilung: %d | Typ: ", spruch->name,spruch->schaden,spruch->heilung);
    printWaffentyp(spruch->typ);
    printf(" | Manakosten: %d", spruch->manakosten);
}


int loadZauber(Zauberbuch *buch, char *fName){

    //Eingabe: Zauberbuch und Dateiname

    //Datei lesend öffnen
    FILE *fin = fopen(fName,"r");
    if(fin == NULL){
        printf("Fehler beim Öffnen");
        exit(-1);
    }

    //1. Zeile ignorieren
    char trash[100];
    fscanf(fin,"%[^\n]\n",trash);

    //Anzahl der Zauber bestimmen
    int anzahl;
    fscanf(fin,"%d\n",&anzahl);

    for(int i = 0; i < anzahl; i++){
        char name[50];
        int schaden;
        int heilung;
        Waffentyp typ;
        int manakosten;
        fscanf(fin,"%[^;];%d;%d;%d;%d\n",
               name,&schaden,&heilung,&typ,&manakosten);
        Zauber *spruch = createZauber(name,schaden,heilung,typ,manakosten);
        addZauber(buch,spruch);
    }

    fclose(fin);
    return anzahl;
}


Zauber* searchZauber(Zauberbuch *buch,char *name){
    ZauberbuchElement *sucher = buch->first;
    while(sucher != NULL){
        if(strcmp(name,sucher->spruch->name) == 0){
            return sucher->spruch;
        }
        sucher = sucher->next;
    }

    return NULL;
}


Zauber* removeZauber(Zauberbuch *buch,Zauber *spruch){

    ZauberbuchElement *sucher = buch->first;
    while(sucher != NULL && sucher->spruch != spruch){
        sucher = sucher->next;
    }

    //1. Fall: Spruch ist nicht im Buch vorhanden
    if(sucher == NULL){
        printf("Spruch ist nicht im Zauberbuch\n");
        return NULL;
    }

    //Anzahl Zaubersprüche reduzieren
    buch->anzahl--;

    //2. Fall: Einziger Spruch wird entfernt
    if(sucher == buch->first && sucher->next == NULL){
        buch->first = NULL;
        Zauber *erg = sucher->spruch;
        free(sucher);
        return erg;
    }

    //3. Fall: Erster Spruch wird entfernt
    if(sucher == buch->first){
        Zauber *erg = sucher->spruch;
        buch->first = sucher->next;
        sucher->next->prev = NULL;
        free(sucher);
        return erg;
    }

    //4. Fall: Letzter Zauber wird entfernt
    if(sucher->next == NULL){
        Zauber *erg = sucher->spruch;
        sucher->prev->next = NULL;
        free(sucher);
        return erg;
    }

    //Sonst: Zauber wird mittendrin entfernt
    Zauber *erg = sucher->spruch;
    sucher->prev->next = sucher->next;
    sucher->next->prev = sucher->prev;
    free(sucher);
    return erg;

}
