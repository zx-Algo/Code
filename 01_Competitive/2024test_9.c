#include<stdio.h>
int pan[105][105];
int dx[4] = {1,1,0,1};
int dy[4] = {0,1,1,-1};
int Ans(int x, int y, int N){
    int a = pan[x][y];
    if (a == 0) return 0;
    for (int i = 0; i < 4; i++){
        int j = 0;
        int nx = x + dx[i];
        int ny = y + dy[i];
        for (; j < 4; j++){
            if (nx < N && nx >= 0 && ny < N && ny >= 0){
                if (pan[nx][ny] == a){
                    nx += dx[i];
                    ny += dy[i];
                }else break;
            } else break;
        }
        if (j == 4) return a;
    }
    return 0;
}
int main()
{
    int N;
    scanf("%d", &N);
    for (int i = 0; i < N; i++){
        for (int j = 0; j < N; j++){
            scanf("%d", &pan[i][j]);
        }
    }
    for (int i = 0; i< N; i++){
        for (int j = 0; j < N; j++){
            int ans = Ans(i,j,N);
            if (ans == 1) {
                printf("白方胜利");
                return 0;
            }
            if (ans == 2) {
                printf("黑方胜利");
                return 0;
            }
        }
    }
    printf("胜负未分");
    return 0;
}