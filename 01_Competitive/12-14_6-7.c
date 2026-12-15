//方形盘龙
#include<stdio.h>
#include<string.h>
int main()
{
    int n;
    scanf("%d", &n);
    int num[35][35];
    for (int i = 0; i < n; i++){
        int m;
        scanf("%d", &m);
        int dx[4] = {0,1,0,-1};
        int dy[4] = {1,0,-1,0};
        memset(num, 0, sizeof(num));
        int x = 0, y = 0, dir = 0;
        for (int cnt = 1; cnt <= m * m; cnt++){
            num[x][y] = cnt;
            int nx = x + dx[dir];
            int ny = y + dy[dir];
            if (nx < 0 || nx >= m || ny < 0 || ny >= m || num[nx][ny] != 0){
                dir = (dir + 1) % 4;
                nx = x + dx[dir];
                ny = y + dy[dir];
            }
            x = nx;
            y = ny;
        }
        for (int i = 0; i < m; i++){
            for (int j = 0; j < m; j++){
                printf("%4d", num[i][j]);
            }
            printf("\n");
        }
        printf("\n");
    }
    return 0;
}