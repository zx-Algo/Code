#include<stdio.h>
int main()
{
    int m;
    scanf("%d", &m);
    int a = m % 10;
    int b = (m/10) % 10;
    int c = (m/100) % 10;
    if (m == a*a*a + b*b*b + c*c*c) printf("1");
    else printf("0");
    return 0;
}