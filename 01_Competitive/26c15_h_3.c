#include<stdio.h>

int flower(int x){
    int m = 0;
    int a = x % 10;
    int b = (x / 10) % 10;
    int c = (x / 100) % 10;
    if (x == a * a * a + b * b * b + c * c * c)
        m = 1;
    return m;
}

int main()
{
    int a,k;
    scanf("%d", &a);
    k = flower(a);
    if (k)
        printf("YES");
    else
        printf("NO");
    return 0;
}