#include<stdio.h>
int main()
{
    int a,d,n;
    scanf("%d %d %d", &a, &d, &n);
    int sum = 0;
    for (int i = 1; i <= n; i++){
        int an = d * (i-1) + a;
        sum += an;
    }
    printf("%d\n",sum);
    return 0;
}