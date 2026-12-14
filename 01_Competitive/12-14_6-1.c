#include<stdio.h>
#include<math.h>
double achi[1005];
int main()
{
    int k;
    scanf("%d", &k);
    while (k){
        int n;
        scanf("%d", &n);
        double sum = 0;
        for (int i = 0; i < n; i++){
            scanf("%lf", &achi[i]);
            sum += achi[i];
        }
        double X = sum / n;
        double Sum = 0;
        for (int i = 0; i < n; i++){
            Sum += (achi[i] - X) * (achi[i] - X);
        }
        double a = sqrt(Sum / (n-1));
        printf("%.2f\n", a);
        k --;
    }
    return 0;
}