#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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

char* concatenate(char *text1,char *text2){
    int laenge1 = strlen(text1);
    int laenge2 = strlen(text2);

    char *erg = calloc(laenge1+laenge2+1,sizeof(char));

    for(int i = 0; i < laenge1; i++){
        erg[i] = text1[i];
    }

    for(int j = 0; j <= laenge2; j++){
        erg[j+laenge1] = text2[j];
    }

    return erg;
}
