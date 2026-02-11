#ifndef ZAUBERBUCH_H_INCLUDED
#define ZAUBERBUCH_H_INCLUDED

#include "../zauber/zauber.h"

typedef struct ZauberbuchElement {
    struct ZauberbuchElement *next;
    struct ZauberbuchElement *prev;
    Zauber *spruch;
}ZauberbuchElement;

typedef struct {
    int anzahl;
    ZauberbuchElement *first;
}Zauberbuch;


Zauberbuch *createZauberbuch();
void printZauberbuch(Zauberbuch*);
void printZauber(Zauber*);
int loadZauber(Zauberbuch*, char*);
Zauber* searchZauber(Zauberbuch*,char*);
Zauber* removeZauber(Zauberbuch*,Zauber*);

#endif // ZAUBERBUCH_H_INCLUDED
