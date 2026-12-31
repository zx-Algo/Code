#include<stdio.h>
int count;
int N;
int col[15];
int diag1[30];
int diag2[30];
void dfs(int row){
    if (row == N){
        count ++;
        return;
    }
    for (int j = 0; j < N; j++){
        if (col[j] == 0 && diag1[row - j + N] == 0 && diag2[row + j] == 0){
            col[j] = 1;
            diag1[row - j + N] = 1;
            diag2[row + j] = 1;
            dfs(row + 1);
            col[j] = 0;
            diag1[row - j + N] = 0;
            diag2[row + j] = 0;
        }
    }
}
int main()
{
    int s[100];
    int total = 0;
    for (;scanf("%d", &s[total] != EOF); total++){}
    for (int i = 0; i < total; i++){
        count = 0;
        N = s[i];
        for (int j = 0; j < 15; j++) col[j] = 0;
        for (int j = 0; j < 30; j++) diag1[j] = 0;
        for (int j = 0; j < 30; j++) diag2[j] = 0;
        dfs(0);
        printf("%d", count);
    }
    return 0;
}