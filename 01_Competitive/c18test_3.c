//最大公约数and最小公倍数
#include<stdio.h>
int gcd (int a, int b){
    if (b == 0) return a;
    else return gcd(b,a%b);
}
int lcm (int a, int b){
    return a * b / gcd(a,b);
}
int main()
{
    int a,b;
    scanf("%d%d", &a, &b);
    int m = gcd(a,b);
    int n = lcm(a,b);
    printf("%d %d", m, n);
    return 0;
}