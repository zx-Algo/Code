
#include <stdio.h>
#define ROW 5
#define COL 4
void restoreSparseMatrix(int matrix[ROW][COL], int* data, int* row, int* col, int n);
int main(){  
    int matrix[ROW][COL];
    int N;//非零元素个数

    scanf("%d", &N);
    int data[N], row[N], col[N];
    for(int i = 0; i < N; i++){
        scanf("%d", &data[i]);
    }
    for(int i = 0; i < N; i++){
        scanf("%d", &row[i]);
    }
    for(int i = 0; i < N; i++){
        scanf("%d", &col[i]);
    }
    
    restoreSparseMatrix(matrix, data, row, col, N);
    
    for (int row = 0; row < ROW; row++) {
        for (int col = 0; col < COL; col++) {
            printf("%d ", matrix[row][col]);
        }
        printf("\n");
    }

    return 0;

}

void restoreSparseMatrix(int matrix[ROW][COL], int* data, int* row, int* col, int n){
     for (int i = 0; i < ROW; i++){
         for (int j = 0; j < COL; j++){
             if (i == *row && j== *col){
                 matrix[i][j] = *data;
                 row ++;
                 col ++;
                 data ++;
             }else {matrix[i][j] = 0;}
         }
     }
}