#include<stdio.h>
int main()
{
    int A,B,C;
    scanf("%d%d%d", &A, &B, &C);
    if (A == B) putchar('C');
    if (A == C) putchar('B');
    if (B == C) putchar('A');
    putchar('\n');
    return 0;
}