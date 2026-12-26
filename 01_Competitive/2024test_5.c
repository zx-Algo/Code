#include<stdio.h>
#define BASE 0.588
int main()
{
    int N,E;
    scanf("%d %d", &N, &N);
    if (N >= 3 && N <= 11) N = 1;
    else N = 0;
    double g1,g2 = 0, g3 = 0;
    if (N == 1){
        if (E <= 200) g1 = E * BASE;
        else if (E <= 350){
            g1 = 200 * BASE;
            g2 = (E - 200) * (BASE + 0.05);
        }else {
            g1 = 200 * BASE;
            g2 = 150 * (BASE + 0.05);
            g3 = (E - 350) * (BASE + 0.30);
        }
    }else {
        if (E <= 200) g1 = E * BASE;
        else if (E <= 450){
            g1 = 200 * BASE;
            g2 = (E - 200) * (BASE + 0.05);
        }else {
            g1 = 200 * BASE;
            g2 = 250 * (BASE + 0.05);
            g3 = (E - 450) * (BASE + 0.30);
        }
    }
    printf("%.1f\n", g1);
    printf("%.1f\n", g2);
    printf("%.1f\n", g3);
    printf("%.1f\n", g1 + g2 + g3);
    return 0;
}