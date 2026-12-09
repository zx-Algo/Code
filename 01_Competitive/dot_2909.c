#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int aum[10005];
    int bum[10005] = {0};
    int m = 0;
    for (int i = 0;i < n; i++){
        scanf("%d", &aum[i]);
        m = m>aum[i]?m:aum[i];
    }
    //printf("%d", m);
    for (int i = 0;i < n; i++){
        if (aum[i] <= m)
            bum[aum[i]] ++;
    }
    for (int i = 0;i <= m; i++){
        printf("%d\n", bum[i]);
    }
    return 0;
}
