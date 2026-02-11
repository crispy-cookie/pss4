#include "zauber.h"

Zauber* createZauber(char *name, int schaden, int heilung, Waffentyp typ, int kosten){
    Zauber *spruch = calloc(1,sizeof(Zauber));
    strcpy(spruch->name,name);
    spruch->schaden = schaden;
    spruch->heilung = heilung;
    spruch->typ = typ;
    spruch->manakosten = kosten;
    return spruch;
}
