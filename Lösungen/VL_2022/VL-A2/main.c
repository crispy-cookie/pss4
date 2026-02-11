#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char paarung[100];
    int torHeim;
    int torGast;
} Spiel;

typedef struct BBaum {
    Spiel *paarung;
    struct BBaum *links;
    struct BBaum *rechts;
} BBaum;

int berechneTore(BBaum*);
Spiel* meisteTore(BBaum*);

int main()
{
    Spiel finale = {"Frankreich-Kroation",4,2};
    Spiel halbfinale1 = {"Frankreich-Belgien",1,0};
    Spiel halbfinale2 = {"Kroatien-England",2,1};
    Spiel viertelfinale1 = {"Uruguay-Frankreich",0,2};
    Spiel viertelfinale2 = {"Brasilien-Belgien",1,2};
    Spiel viertelfinale3 = {"Russland-Kroatien",3,4};
    Spiel viertelfinale4 = {"Schweden-England",0,2};

    BBaum b_vf_1 = {&viertelfinale1,NULL,NULL};
    BBaum b_vf_2 = {&viertelfinale2,NULL,NULL};
    BBaum b_vf_3 = {&viertelfinale3,NULL,NULL};
    BBaum b_vf_4 = {&viertelfinale4,NULL,NULL};

    BBaum b_hf_1 = {&halbfinale1,&b_vf_1,&b_vf_2};
    BBaum b_hf_2 = {&halbfinale2,&b_vf_3,&b_vf_4};

    BBaum b_finale = {&finale,&b_hf_1,&b_hf_2};

    int anzahlTore = berechneTore(&b_finale);
    printf("Es wurden insgesamt %d Tore geschossen\n", anzahlTore);

    Spiel* spiel = meisteTore(&b_finale);
    printf("Im Spiel %s fielen die meisten Tore\n",spiel->paarung);

    return 0;
}
