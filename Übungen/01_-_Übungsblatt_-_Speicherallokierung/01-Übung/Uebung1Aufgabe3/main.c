#include <stdio.h>
#include <stdlib.h>

char* concatenate(char*,char*);

int main()
{
    char text1[] = "Umwelt-";
    char text2[] = "Campus";

    char *erg = concatenate(text1,text2);
    printf("Ergebnis: %s",erg);

    free(erg);
    return 0;
}
