#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Strukturen

typedef struct {
    char name[25];
    int matrnr;
    int anzahlNoten;
    float schnitt;
}Student;

typedef struct {
    char hochschule[50];
    int maxAnzahl;
    int aktuelleAnzahl;
    Student* studenten[50];
}QIS;


//Funktionsprototypen
Student createStudent(char[],int,int,float);
void printStudent(Student*);
void addNote(Student*,float);
void addStudent(QIS*,Student*);
void printAlleStudenten(Student**,int);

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

Student createStudent(char n[],int mat,int an,float s){
    Student neuerStudent;
    strcpy(neuerStudent.name,n);
    neuerStudent.matrnr = mat;
    neuerStudent.anzahlNoten = an;
    neuerStudent.schnitt = s;
    return neuerStudent;
}

void printStudent(Student *s){
    printf("\n**** Studenten-Info ****\n");
    printf("Name: \t %s\n",s->name);
    printf("Matr-Nr: %d\n",s->matrnr);
    printf("# Noten: %d\n",s->anzahlNoten);
    printf("Schnitt: %.2f\n",s->schnitt);
    printf("************************\n\n");
}

void addNote(Student *s,float n){
    s->schnitt = ((s->anzahlNoten * s->schnitt) + n) / (s->anzahlNoten + 1);
    s->anzahlNoten++;
}

void addStudent(QIS *q,Student *s){
    if(q->aktuelleAnzahl >= q->maxAnzahl){
        printf("Das QIS kann keine weiteren Studenten verwalten\n");
    }

    q->studenten[q->aktuelleAnzahl] = s;
    q->aktuelleAnzahl++;
}

void printAlleStudenten(Student** studenten, int anzahl){
    printf("Studenten im QIS: \n");
    for(int i = 0; i < anzahl; i++){
        printStudent(studenten[i]);
    }
}

