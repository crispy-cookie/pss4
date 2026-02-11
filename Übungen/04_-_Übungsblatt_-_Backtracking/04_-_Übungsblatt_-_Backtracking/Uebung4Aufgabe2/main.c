#include <stdio.h>
#include <stdlib.h>

int isSafe(int[],int,int);

int solveNQueens(int[],int,int);

void printBoard(int[],int);

int main() {
    system("chcp 1252");

    // Eingabe der Anzahl der Damen (Größe des Schachbretts)
    int n;
    printf("Gib die Anzahl der Damen ein: ");
    scanf("%d", &n);

    int board[n];  // Array für das Schachbrett, board[i] gibt die Spalte der Dame in der i-ten Zeile an

    // Initialisiere das Brett mit -1 (keine Dame platziert)
    for (int i = 0; i < n; i++) {
        board[i] = -1;
    }

    // Versuche, das Problem zu lösen
    if (solveNQueens(board, 0, n)) {
        printf("Lösung für %d-Damen Problem:\n", n);
        printBoard(board, n);
    } else {
        printf("Keine Lösung für %d-Damen Problem gefunden.\n", n);
    }

    return 0;
}

int solveNQueens(int board[], int row, int n) {

    // Wenn alle Damen platziert wurden, haben wir eine Lösung gefunden


    // Versuche, eine Dame in jeder Spalte der aktuellen Zeile zu platzieren
    for () {

        //Wenn platzieren erlaubt
        if () {
            // Setze die Dame


            // Rekursiver Aufruf für die nächste Zeile


            // Wenn die Dame nicht sicher platziert werden kann, backtracke (setze die Dame zurück)

        }
    }

    // Wenn keine gültige Position gefunden wurde, gebe false zurück

}


int isSafe(int board[], int row, int col) {
    // Überprüfen der Spaltenkonflikte

}



void printBoard(int board[], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (board[i] == j) {
                printf("Q ");  // Dame auf dem Brett
            } else {
                printf(". ");  // Leeres Feld
            }
        }
        printf("\n");
    }
}
