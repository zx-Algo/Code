//图像抽丝
#include<stdio.h>
int matrix[1005][1005];
int main()
{
    int m;
    scanf("%d", &m);
    for (int i = 0; i < m; i++){
        for (int j = 0; j< m; j++){
            scanf("%d", &matrix[i][j]);
        }
    }
    int k;
    scanf("%d", &k);
    for (int i = 0; i < k; i++){
        int cnt;
        scanf("%d", &cnt);
        switch (cnt){
            case -1:
            int line;
            scanf("%d", &line);
            for (int i = 0; i < m; i++){
                if (i == 0)
                    printf("%d", matrix[line-1][i]);
                else printf(" %d",matrix[line-1][i]);
            }
            break;
            case 1:
            int lie;
            scanf("%d", &lie);
            for (int i = 0; i < m; i++){
                if (i == 0)
                    printf("%d", matrix[i][lie-1]);
                else printf(" %d", matrix[i][lie-1]);
            }
            break;
            case -2:
            for (int i = 0; i < m; i++){
                if (i == 0)
                    printf("%d", matrix[i][i]);
                else printf(" %d", matrix[i][i]);
            }
            break;
            case 2:
            for (int i = 0; i < m; i++){
                if (i == 0)
                    printf("%d", matrix[i][m-1-i]);
                else printf(" %d", matrix[i][m-1-i]);
            }
            break;
        }
        printf("\n");
    }
    return 0;
}