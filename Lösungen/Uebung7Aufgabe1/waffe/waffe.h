#ifndef WAFFE_H_INCLUDED
#define WAFFE_H_INCLUDED

#include "../globals.h"

typedef struct {
    char name[50];
    int staerke_mod;
    int schaden;
    Waffentyp typ;
}Waffe;


Waffe* loadWaffen(char*,int*);
void printWaffe(Waffe*);

#endif // WAFFE_H_INCLUDED
