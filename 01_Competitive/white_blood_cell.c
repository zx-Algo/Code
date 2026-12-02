#include<stdio.h>
#include<math.h>
int main()
{
    int n;
    scanf("%d", &n);
    double aum[1000];
    for (int i = 0;i < n; i++){
        scanf("%lf", &aum[i]);
    }
    for (int i = 0;i < n; i++){
        for (int j = 0;j < n-i-1; j++){
            if (aum[j] > aum[j+1]){
                double temp = aum[j];
                aum[j] = aum[j+1];
                aum[j+1] = temp;
            }
        }
    }
    double sum = 0;
    for (int i = 1;i < n-1; i++){
        sum += aum[i];
    } 
    double average = sum/(n-2);
    double m = 0;
    for (int i = 1;i < n-1; i++){
        m = m>fabs(aum[i]-average)?m:fabs(aum[i]-average);
    }
    printf("%.2f %.2f",average,m);
    return 0;
}
