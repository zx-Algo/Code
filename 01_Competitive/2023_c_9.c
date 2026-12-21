#include <stdio.h>
#include <string.h>
#define MAXN 500
int A[MAXN][MAXN];
int B[MAXN][MAXN];
int D[MAXN][MAXN];
int cur[MAXN][MAXN];
void turn_right(int arr[][500],int D[][500],int row,int col){
    for (int i = 0; i < row; i++){
        for (int j = 0; j < col; j++){
            D[i][j] = arr[col-j-1][i];
        }
    }
}
void print(int arr[][500],int row,int col){
    for (int i = 0; i < row; i++){
        for (int j = 0; j < col; j++){
            if (j != col - 1) printf("%d ", arr[i][j]);
            else printf("%d\n", arr[i][j]);
        }
    }
}
void swap(int *p,int *q){
    int temp = *p;
    *p = *q;
    *q = temp;
}
int main()
{
    int m,n;
    scanf("%d %d", &m, &n);
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            scanf ("%d", &A[i][j]);
        }
    }
    int a,b;
    scanf("%d %d", &a, &b);
    for (int i = 0; i < a; i++){
        for (int j = 0; j < b; j++){
            scanf("%d", &B[i][j]);
        }
    }
    char s[4];
    char ch;
    int r;
    scanf ("%s %c %d", s, &ch, &r);
    int h = 0,g = 0;
    if (strcmp(s,"A/B") == 0){
        h = a + m,g = n;
        for (int i = 0; i < h; i++){
            for (int j = 0; j< g; j++){
                if (i < m) cur[i][j] = A[i][j];
                else cur[i][j] = B[i-m][j];
            }
        }
    }
    if (strcmp(s,"B/A") == 0){
        h = a + m,g = n;
        for (int i = 0; i < h; i++){
            for (int j = 0; j < g; j++){
                if (i < a) cur[i][j] = B[i][j];
                else cur[i][j] = A[i-a][j];
            }
        }
    }
    if (strcmp(s,"A-B") == 0){
        h = m,g = n + b;
        for (int i = 0; i < h; i++){
            for (int j = 0; j < g; j++){
                if (j < n) cur[i][j] = A[i][j];
                else cur[i][j] = B[i][j-n];
            }
        }
    }
    if (strcmp(s,"B-A") == 0){
        h = m,g = n + b;
        for (int i = 0; i < h; i++){
            for (int j = 0; j < g; j++){
                if (j < b) cur[i][j] = B[i][j];
                else cur[i][j] = A[i][j-b];
            }
        }
    }
    print(cur,h,g);
    printf("\n");
    int cnt = 0;
    if (ch == 'R') cnt = r%360 / 90;
    else cnt = (360 - r%360) / 90;
    for (int i = 0; i < cnt; i++){
        swap(&h,&g);
        turn_right(cur,D,h,g);
        for (int j = 0; j < h; j++){
            for (int k = 0; k < g; k++){
                cur[j][k] = D[j][k];
            }
        }
    }
    print(cur,h,g);
    return 0;
}



    