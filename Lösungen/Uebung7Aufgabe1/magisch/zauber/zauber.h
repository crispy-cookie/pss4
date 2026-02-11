#ifndef ZAUBER_H_INCLUDED
#define ZAUBER_H_INCLUDED

#include "../../globals.h"

typedef struct {
    char name[50];
    int schaden;
    int heilung;
    Waffentyp typ;
    int manakosten;
} Zauber;

Zauber* createZauber(char*, int, int, Waffentyp, int);

#endif // ZAUBER_H_INCLUDED
