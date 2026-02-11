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





//Funktionsprototypen (4 zu ergänzen)

//createPerson
//erstellt eine neue Struktur Person und gibt diese zurück




//createAuto
//erstellt eine neue Struktur Auto und gibt diese zurück




//kaufen
//die angegebene Person kauft das angegeben Auto und wird als Besitzer gesetzt




//einsteigen
//lässt eine Person in ein Auto einsteigen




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

    bmw = kaufen(&lisa,&bmw);
    bmw = kaufen(&anne,&bmw);
    bmw = kaufen(&max,&bmw);

    printf("\n\n");

    bmw = einsteigen(&max,&bmw);
    bmw = einsteigen(&lisa,&bmw);
    bmw = einsteigen(&max,&bmw);
    bmw = einsteigen(&anne,&bmw);
    bmw = einsteigen(&ben,&bmw);
    bmw = einsteigen(&andi,&bmw);

    printAuto(&bmw);
    printPerson(&max);

    return 0;
}

//Funktionsimplementierungen (4 zu ergänzen)

//createPerson
//erzeugt eine neue Person
//aber nur wenn das Alter eine positive Zahl ist. Ansonsten muss ein neues Alter eingegeben werden



//createAuto
//erzeugt ein neues Auto. Es gibt keine Bedingungen.





//kaufen
//Die Person kauft das angegebene Auto
//Folgende Bedingungen dürfen nicht verletzt werden
//1. Die Person muss volljährig sein
//2. Die Person muss sich das Auto leisten können




//einsteigen
//Lässt eine Person in ein Auto einsteigen
//Folgende Bedingungen dürfen nicht verletzt werden:
//1. Es muss noch Platz im Auto sein
//2. Die Person darf nicht schon drinsitzen




//printPerson
//Gibt alle Informationen über eine Person auf der Konsole aus




//printAuto
//Gibt alle Informationen über ein Auto auf der Konsole aus




//istGleich
//Überprüft, ob zwei Personen identisch sind und liefert 0 oder 1 zurück
int istGleich(Person *p1, Person *p2){
    return (p1->alter == p2->alter) && (p1->kontostand == p2->kontostand) && (p1->geschlecht == p2->geschlecht) && (strcmp(p1->name,p2->name)==0);
}



