#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Strukturen






//Funktionsprototypen


int main()
{
    Student max = createStudent("Max Payne",35425,4,2.4);
    Student ada = createStudent("Ada Wong",43232,7,1.3);
    Student alan = createStudent("Alan Wake",23421,3,3.2);

    printStudent(&max);

    addNote(&max,3.0);

    printStudent(&max);

    QIS verwaltung = {"Hochschule Trier",50,0};

    addStudent(&verwaltung,&ada);
    addStudent(&verwaltung,&max);
    addStudent(&verwaltung,&alan);

    printAlleStudenten(verwaltung.studenten,verwaltung.aktuelleAnzahl);

    return 0;
}


//Funktionsimplementierungen



