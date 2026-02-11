#ifndef GEGNER_H_INCLUDED
#define GEGNER_H_INCLUDED

#include "../globals.h"

typedef struct {
    char name[50];
    int staerke;
    int verteidigung;
    int lebenspunkte;
    Waffentyp schwaeche;
    Waffentyp resistenz;
}Gegner;


Gegner* loadGegner(char*,int*);
void printGegner(Gegner*);



#endif // GEGNER_H_INCLUDED
