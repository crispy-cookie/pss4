#include <stdio.h>
#include <stdlib.h>

#define N 9

int solveSudoku(int[N][N]);
void printGrid(int[N][N]);

int findUnassignedCell(int[N][N],int*,int*);

int usedInRow(int[N][N],int,int);
int usedInCol(int[N][N],int,int);
int usedInBox(int[N][N],int,int,int);
int isValid(int[N][N],int,int,int);

int counter = 0;

int main()
{
    int grid[N][N] = {{0,0,0,5,0,0,0,0,0},
                      {7,0,5,0,0,0,4,0,3},
                      {0,3,0,0,0,8,5,9,0},
                      {8,0,4,3,0,0,7,0,2},
                      {0,0,3,0,1,0,9,0,0},
                      {5,0,9,0,0,7,3,0,4},
                      {0,5,1,2,0,0,0,7,0},
                      {3,0,7,0,0,0,2,0,5},
                      {0,0,0,0,0,4,0,0,0}};

    if(solveSudoku(grid) == 1){
        printf("Gelöst in %d Schritten\n", counter);
        printGrid(grid);
    }
    else{
        printf("Keine Lösung gefunden: %d Schritte",counter);
    }



    return 0;
}


int solveSudoku(int feld[N][N]){

    //Rekursionsanker
    //Lösung gefunden

    int rowIndex;
    int colIndex;

    int erg = findUnassignedCell(feld,&rowIndex,&colIndex);

    if(erg == 0){
        return 1;
    }

    //Rekursionsschritt
    for(int number = 1; number <= 9; number++){

        if(isValid(feld,rowIndex,colIndex,number)){
            feld[rowIndex][colIndex] = number;
            counter++;
            int result = solveSudoku(feld);
            if(result == 1){
                return 1;
            }
            else{
                feld[rowIndex][colIndex]=0;
            }
        }

    }

    return 0;

}

int findUnassignedCell(int feld[N][N],int *p_row,int *p_col){

    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            if(feld[i][j]==0){
                *p_row = i;
                *p_col = j;
                return 1;
            }
        }
    }
    return 0;
}

int usedInRow(int feld[N][N],int row,int num){

    for(int i = 0; i < N; i++){
        if(feld[row][i]==num){
            return 1;
        }
    }
    return 0;
}

int usedInCol(int feld[N][N],int col,int num){

    for(int i = 0; i < N; i++){
        if(feld[i][col]==num){
            return 1;
        }
    }
    return 0;
}

int usedInBox(int feld[N][N],int box_row,int box_col,int num){

    for(int i = box_row; i < box_row + 3; i++){
        for(int j = box_col; j < box_col + 3; j++){
            if(feld[i][j] == num){
                return 1;
            }
        }

    }
    return 0;
}

int isValid(int feld[N][N],int row,int col,int num){

    int usedRow = usedInRow(feld,row,num);
    int usedCol = usedInCol(feld,col,num);
    int box_row = row - (row % 3);
    int box_col = col - (col % 3);
    int usedBox = usedInBox(feld,box_row,box_col,num);

    if(usedRow || usedCol || usedBox){
        return 0;
    }
    return 1;

}

void printGrid(int feld[N][N]){

    for(int i = 0; i < N; i++){
        for(int j = 0; j < N ; j++){
            printf("%d ",feld[i][j]);
        }
        printf("\n");
    }
}

