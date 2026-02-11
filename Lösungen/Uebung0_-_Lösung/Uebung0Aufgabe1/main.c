#include <stdio.h>
#include <stdlib.h>

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Aufzählung für die unterschiedlichen Geschlechter
enum geschlecht {maennlich,weiblich,divers};


//Strukturen (1 zu ergänzen)


//Struktur für eine Person
typedef struct {
    char name[26];
    int alter;
    enum geschlecht geschlecht;
    float kontostand;
}Person;


//Strukur für ein Auto (bitte definieren und Auto nennen)
typedef struct {
    char name[50];
    int kmstand;
    float preis;
    int belegtePlaetze;
    Person* besitzer;
    Person* insassen[4];
}Auto;




//Funktionsprototypen (4 zu ergänzen)

//createPerson
//erstellt eine neue Struktur Person und gibt diese zurück
Person createPerson(char[],int, enum geschlecht,float);



//createAuto
//erstellt eine neue Struktur Auto und gibt diese zurück
Auto createAuto(char[],int, float);



//kaufen
//die angegebene Person kauft das angegeben Auto und wird als Besitzer gesetzt
void kaufen(Person*,Auto*);



//einsteigen
//lässt eine Person in ein Auto einsteigen
void einsteigen(Person*,Auto*);



//printAuto
//gibt die Informationen über eine Auto auf der Konsole aus
void printAuto(Auto*);


//printPerson
//gibt die Informationen über eine Person auf der Konsole aus
void printPerson(Person*);


//istGleich
//überprüft, ob zwei Personen identisch sind
int istGleich(Person*,Person*);




//die main-Funktion darf nicht verändert werden (außer für Testausgaben)
int main()
{
    system("chcp 1252");
    system("cls");

    Person max = createPerson("Max Mustermann",33,maennlich,52350.40);
    Person lisa = createPerson("Lisa Musterfrau",16,weiblich,456.30);
    Person anne = createPerson("Anne Kloster", 24, weiblich,20350.90);
    Person ben = createPerson("Ben Kleinschmidt", 18,maennlich,1270.43);
    Person andi = createPerson("Andi Mitternacht", 25,divers,5781.90);

    Auto bmw = createAuto("BMW X1",1020,44600);

    kaufen(&lisa,&bmw);
    kaufen(&anne,&bmw);
    kaufen(&max,&bmw);

    printf("\n\n");

    einsteigen(&max,&bmw);
    einsteigen(&lisa,&bmw);
    einsteigen(&max,&bmw);
    einsteigen(&anne,&bmw);
    einsteigen(&ben,&bmw);
    einsteigen(&andi,&bmw);

    printAuto(&bmw);
    printPerson(&max);

    return 0;
}

//Funktionsimplementierungen (4 zu ergänzen)

//createPerson
//erzeugt eine neue Person
//aber nur wenn das Alter eine positive Zahl ist. Ansonsten muss ein neues Alter eingegeben werden
Person createPerson(char name[],int alter, enum geschlecht gesch,float konto){

    while(alter <= 0){
        printf("Ungültiges Alter. Bitte neues Alter eingeben: ");
        scanf("%d",&alter);
    }

    Person neuePerson;

    strcpy(neuePerson.name,name);
    neuePerson.alter = alter;
    neuePerson.kontostand = konto;
    neuePerson.geschlecht = gesch;

    return neuePerson;

}


//createAuto
//erzeugt ein neues Auto. Es gibt keine Bedingungen.
Auto createAuto(char name[],int km, float preis){
    Auto neuesAuto;
    strcpy(neuesAuto.name,name);
    neuesAuto.kmstand = km;
    neuesAuto.preis = preis;
    return neuesAuto;
}




//kaufen
//Die Person kauft das angegebene Auto
//Folgende Bedingungen dürfen nicht verletzt werden
//1. Die Person muss volljährig sein
//2. Die Person muss sich das Auto leisten können
void kaufen(Person* per,Auto* kfz){

    //Person ist nicht volljährig
    if(per->alter < 18){
        printf("%s ist nicht volljährig und kann das Auto nicht kaufen\n",per->name);
        return;
    }

    //Person kann sich das Auto nicht leisten
    if(per->kontostand < kfz->preis){
        printf("%s kann sich das Auto nicht leisten\n",per->name);
        return;
    }

    kfz->besitzer = per;
    per->kontostand -= kfz->preis;

    printf("%s hat das Auto gekauft\n",per->name);
}



//einsteigen
//Lässt eine Person in ein Auto einsteigen
//Folgende Bedingungen dürfen nicht verletzt werden:
//1. Es muss noch Platz im Auto sein
//2. Die Person darf nicht schon drinsitzen
void einsteigen(Person* per,Auto* kfz){

    //Es ist kein Platz mehr im Auto
    if(kfz->belegtePlaetze == 4){
        printf("%s kann nicht einsteigen. Das Auto ist voll\n",per->name);
        return;
    }

    //Die Person sitzt schon im Auto
    for(int i = 0; i < kfz->belegtePlaetze; i++){
        if(kfz->insassen[i] == per){
            printf("Person %s sitzt bereits im Auto\n",per->name);
            return;
        }
    }

    kfz->insassen[kfz->belegtePlaetze] = per;
    kfz->belegtePlaetze++;
}



//printPerson
//Gibt alle Informationen über eine Person auf der Konsole aus
void printPerson(Person *p){
    printf("\n*** Person ***\n");
    printf("Name: %s\n",p->name);
    printf("Geschlecht: ");
    switch(p->geschlecht){
        case maennlich: printf("männlich\n"); break;
        case weiblich: printf("weiblich\n"); break;
        case divers: printf("divers\n"); break;
    }
    printf("Alter: %d\n",p->alter);
    printf("Kontostand: %.2f Euro\n",p->kontostand);
}



//printAuto
//Gibt alle Informationen über ein Auto auf der Konsole aus
void printAuto(Auto *a){
    printf("\n*** Auto ***\n");
    printf("Name: %s\n", a->name);
    printf("KM-Stand: %d\n", a->kmstand);
    printf("Preis: %.2f Euro\n", a->preis);
    printf("Anzahl Insassen: %d\n",a->belegtePlaetze);
    for(int i = 0; i < a->belegtePlaetze; i++){
        printf("\t %s\n",a->insassen[i]->name);
    }
}



//istGleich
//Überprüft, ob zwei Personen identisch sind und liefert 0 oder 1 zurück
int istGleich(Person *p1, Person *p2){
    return (p1->alter == p2->alter) && (p1->kontostand == p2->kontostand) && (p1->geschlecht == p2->geschlecht) && (strcmp(p1->name,p2->name)==0);
}



