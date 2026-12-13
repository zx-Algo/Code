//简单交换
#include<stdio.h>
int main()
{
    int m,n;
    int am[1005];
    scanf("%d %d", &m, &n);
    for (int i = 0; i < m; i++) {
        scanf("%d", &am[i]);
    }
    for (int i = 0; i < n; i++) {
        int a,b;
        scanf("%d %d", &a, &b);
        int temp = am[a-1];
        am[a-1] = am[b-1];
        am[b-1] = temp;
    }
    for (int i = 0; i < m; i++) {
        printf("%d\n", am[i]);
    }
    return 0;
}