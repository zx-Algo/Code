#include<stdio.h>
//#include<string.h>
int main()
{
    int a,b,c;
    scanf("%d-%d-%d", &a, &b, &c);
    if (c == 1) printf("%d年秋季学期\n", a);
    else printf("%d年春季学期\n", b);
    return 0;
}