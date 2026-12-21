#include<stdio.h>
int main()
{
    int n,time;
    scanf("%d %d", &n, &time);
    double sum = 0;
    if ( n== 1){
        if (time > 30 && time <= 150) sum = (time - 30) * 1.0 / 15;
        if (time > 150) sum = 6.0 + (time - 120) * 1.5 / 15;
        if (sum >= 50) sum = 50;
    } else {
        if (time > 30 && time <= 150) sum = (time - 30) * 0.5 / 15;
        if (time > 150) sum = 2.0 + (time - 120) * 1.0 / 15;
        if (sum >= 30) sum = 30;
    }
    printf ("%.1f\n", sum);
    return 0;
}