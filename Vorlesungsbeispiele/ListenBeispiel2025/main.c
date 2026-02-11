#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char namen[50];
    int alter;
    float kontostand;
} Person;

typedef struct Listenelement {
    Person *data;
    struct Listenelement *next;
} Listenelement;

typedef struct {
    char name[50];
    Listenelement *kunden;
} Bank;

void kontoEroeffnen(Bank*,Person*);
void kontoEroeffnenSort(Bank*,Person*);
float einzahlen(Bank*,Person*,float);
float kontoSchliessen(Bank*,Person*);
void printKunden(Bank*);
int anzahlKunden(Bank*);

int main()
{
    Person max = {"Max",25,7350.00};
    Person lisa = {"Lisa",37,10250.70};
    Person tom = {"Tom",47,501.00};

    Bank ksk = {"Kreissparkasse",NULL};

    kontoEroeffnenSort(&ksk,&max);
    kontoEroeffnenSort(&ksk,&lisa);
    kontoEroeffnenSort(&ksk,&tom);

    printKunden(&ksk);

    float kstand = einzahlen(&ksk,&lisa,500.00);
    printf("\nNeuer Kontostand von Lisa: %.2f Euro\n",kstand);

    //kstand = kontoSchliessen(&ksk,&lisa);
    printf("Geld abgehoben: %.2f Euro\n", kstand);

    printKunden(&ksk);

    int erg = anzahlKunden(&ksk);
    printf("Die %s hat %d Kunden\n",
           ksk.name,erg);

    return 0;
}


void kontoEroeffnen(Bank *b,Person *p){

    //Neues Listenelement erzeugen
    Listenelement *nK = calloc(1,sizeof(Listenelement));
    nK->data = p;


    //Bank ohne Kunden
    if(b->kunden == NULL){
        b->kunden = nK;
        return;
    }

    //Listenelement an das Ende hinzuf�gen

    //Ende der Liste suchen
    Listenelement *sucher = b->kunden;
    while(sucher->next != NULL){
        sucher = sucher->next;
    }

    sucher->next = nK;

}

void printKunden(Bank *b){

    Listenelement *sucher = b->kunden;

    while(sucher != NULL){
        printf("Name: %s (%.2f Euro | Alter: %d)\n",sucher->data->namen,sucher->data->kontostand,sucher->data->alter);
        sucher = sucher->next;
    }
}


float einzahlen(Bank *b,Person *p, float g){

    //Leere Bank ausschlie�en
    if(b->kunden == NULL){
        printf("Die Bank hat keine Kunden");
        return 0.0;
    }

    //Finde die passende Person
    Listenelement *sucher = b->kunden;

    while(sucher->data != p){
        sucher = sucher->next;
        if(sucher == NULL){
            printf("Person ist nicht Kunde der Bank");
            return 0.0;
        }
    }

    sucher->data->kontostand += g;
    return sucher->data->kontostand;

}

float kontoSchliessen(Bank *b,Person *p){

    //1. Fall: Bank hat keine Kunden
    if(b->kunden == NULL){
        printf("Bank hat keine Kunden\n");
        return 0.0;
    }

    //Suche nach der Person
    Listenelement *erg = NULL;
    Listenelement *prev_sucher = NULL;
    Listenelement *sucher = b->kunden;

    while(sucher != NULL){
        if(sucher->data == p){
            erg = sucher;
            break;
        }
        prev_sucher = sucher;
        sucher = sucher->next;
    }

    //2. Fall: Person gibt es nicht
    if(erg == NULL){
        printf("Person ist kein Kunde \n");
        return 0.0;
    }

    //2. Fall: Einzige Person
    if(erg->next == NULL && b->kunden == erg){
        b->kunden == NULL;
        float kstand = erg->data->kontostand;
        free(erg);
        return kstand;
    }

    //3. Fall: Letzte Person
    if(erg->next == NULL){
        prev_sucher->next = NULL;
    }

    //4. Fall: Erste Person
    if(b->kunden == erg){
        b->kunden = erg->next;
    }

    //5. Fall: Person mittendrin
    if(prev_sucher != NULL && erg->next != NULL){
        prev_sucher->next = erg->next;
    }

    float kstand = erg->data->kontostand;
    free(erg);
    return kstand;

}

void kontoEroeffnenSort(Bank *b,Person *p){

    //ListenElement erzeugen
    Listenelement *neuesElem =
        calloc(1,sizeof(Listenelement));

    neuesElem->data = p;

    //Leere Bank
    if(b->kunden == NULL){
        b->kunden = neuesElem;
        return;
    }

    //Nur ein Element in der Liste
    /*if(b->kunden->next == NULL){
        Person *tmp = b->kunden->data;

        //Neue Person j�nger
        if(tmp->alter > p->alter){
            neuesElem->next = b->kunden;
            b->kunden = neuesElem;
        }
        else {
            b->kunden->next = neuesElem;
        }
        return;
    }*/

    //Mehrere Elemente in der Liste
    Listenelement *prev_sucher = NULL;
    Listenelement *sucher = b->kunden;

    while(sucher->data->alter < p->alter){
        prev_sucher = sucher;
        sucher = sucher->next;
        if(sucher == NULL){
            break;
        }
    }

    //Neues erstes Element
    if(prev_sucher == NULL){
        neuesElem->next = sucher;
        b->kunden = neuesElem;
        return;
    }

    //Neues letztes Element
    if(sucher == NULL){
        prev_sucher->next = neuesElem;
        return;
    }

    //Mittendrin einfuegen
    prev_sucher->next = neuesElem;
    neuesElem->next = sucher;

}

int anzahlKunden(Bank *b){
    int anzahl = 0;
    Listenelement *sucher = b->kunden;
    while(sucher != NULL){
        anzahl++;
        sucher = sucher->next;
    }

    return anzahl;
}
