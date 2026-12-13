//特殊四位数
#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int p = n % 100;
    int q = n / 100;
    if (n == (p + q) * (p + q))
        printf("Yes\n");
    else printf("No\n");
    return 0;
}