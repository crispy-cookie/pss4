#include <stdio.h>
#include <stdlib.h>

int main()
{
    system("chcp 1252");
    int *arr;
    int anzahl;
    printf("Wie viele Zahlen möchten Sie einlesen: ");
    scanf("%d", &anzahl);

    arr = malloc(anzahl * sizeof(int));

    for(int i = 0; i < anzahl; i++){
        scanf("%d", &arr[i]);
    }

    for(int i = 0; i < anzahl; i++){
        printf("%d\n", arr[i]);
    }

    free(arr);

    return 0;
}
