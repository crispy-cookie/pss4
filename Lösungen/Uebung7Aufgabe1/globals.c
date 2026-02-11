#include "globals.h"

void printWaffentyp(int typ){
    switch(typ){
        case FEUER: printf("Feuer");break;
        case EIS: printf("Eis");break;
        case SPITZ: printf("Spitz");break;
        case STUMPF: printf("Stumpf");break;
    }
}

