//求矩阵的最大值（设惟一）
#include<stdio.h>
int main()
{
    int m,n;
    scanf("%d %d", &m, &n);
    int max;
    int x = 0,y = 0;
    for (int i = 0;i < m; i++){
        for (int j = 0;j < n; j++){
            int a;
            scanf("%d", &a);
            if (i == 0 && j == 0)
                max = a;
            else {
                if (max < a){
                    max = a;
                    x = i;
                    y = j;
                }
            }
        }
    }
    printf("%d\n", max);
    printf("%d %d\n", x, y);
    return 0;
}
