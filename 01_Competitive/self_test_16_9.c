#include <stdio.h>

double mypow( double x, int n );

int main()
{
    double x;
    int n;

    scanf("%lf %d", &x, &n);
    printf("%f\n", mypow(x, n));

    return 0;
}
//作答
double mypow( double x, int n ){
    double ans = 1;
    while (n){
        ans *= x;
        n--;
    }
    return ans;
}
