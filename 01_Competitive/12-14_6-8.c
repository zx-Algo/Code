// 蛟龙转身
#include<stdio.h>
int main()
{
    int n;
    int num[1005];
    scanf("%d", &n);
    for (int i = 0; i < n; i++){
        scanf("%d", &num[i]);
    }
    for (int i = 0; i < n; i++){
        if (i == 0)
            printf("%d", num[n-i-1]);
        else printf(" %d", num[n-i-1]);
    }
    printf("\n");
    return 0;
}