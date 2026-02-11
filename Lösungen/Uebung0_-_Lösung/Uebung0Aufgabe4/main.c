#include <stdio.h>
#include <stdlib.h>

//Funktionsprototyp von reverse
void reverse(int*,int*);

int main()
{
    int zahlen[] = {6,1,5,7,2};

    reverse(zahlen, zahlen+4);

    for(int i = 0; i < 5; i++){
        printf("Element %d: %d\n",i+1,zahlen[i]);
    }

    return 0;
}

//Funktionsimplementierung von reverse
void reverse(int *start, int *ende){

    while(start < ende){
        int tmp = *start;
        *start = *ende;
        *ende = tmp;
        start++;
        ende--;
    }

}
