#include<stdio.h>
int main()
{
    int k;
    scanf("%d", &k);
    while (k--){
        int m, n;
        scanf("%d %d", &m, &n);
        for (int i = m; i <= n; i++){
            for (int j = m-1; j < i-1; j++){
                printf("       ");
            }
            for (int j = i; j <= n; j++){
                printf("%d*%d=%-3d", i, j, i*j);
            }
            printf("\n");
        }
        printf("\n");
    }
    return 0;
}