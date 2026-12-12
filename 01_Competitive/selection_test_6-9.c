//最小公约数，最小公倍数
#include<stdio.h>
int main()
{
    long long a,b;
    scanf("%lld %lld", &a, &b);
    long long m = a, n = b;
    long long p;
    do {
        p = m % n;
        m = n;
        n = p;
    }while (p != 0);
    long long q = a * b / m;
    printf("%lld\n", m);
    printf("%lld\n", q);
    return 0;
}