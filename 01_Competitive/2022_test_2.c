//image_focus.c
//图像焦点
#include<stdio.h>
double aum[700][700];
double bum[700][700];
int main()
{
    double ss( int a, int b, int m, int n,double aum[][700]);
    int m,n;
    scanf("%d %d", &m, &n);
    for (int i = 0;i < m; i++){
        for (int j = 0;j < n; j++){
            scanf("%lf", &aum[i][j]);
        }
    }
    for (int i = 0;i < m; i++){
        for (int j = 0;j < n; j++){
            if (i == 0||i == m-1||j == 0||j == n-1){
                bum[i][j] = ss( i , j , m , n , aum );
            }else {
                double line1 = aum[i-1][j-1] + aum[i-1][j] + aum[i-1][j+1];
                double line2 = aum[i][j-1] + aum[i][j] + aum[i][j+1];
                double line3 = aum[i+1][j-1] + aum[i+1][j] + aum[i+1][j+1];
                bum[i][j] = 1.0*(line1 + line2 + line3)/9;
            }
        }
    }
    double g;
    int p = 0, q = 0;
    for (int i = 0;i < m; i++){
        for (int j = 0;j < n; j++){
            if (i == 0 && j == 0)
                g = bum[i][j];
            else {
                if (g < bum[i][j]){
                    g = bum[i][j];
                    p = i;
                    q = j;
                }
            }
        }
    }
    printf("%d %d\n", p, q);
    return 0;
}
double ss( int a, int b, int m, int n, double aum[][700] ){
    double sum = 0;
    for (int i = a;i < a+3; i++){
        for (int j = b;j < b+3; j++){
            if (i-1 < 0||j-1 < 0||i+1 > m||j+1 > n)
                sum += 0;
            else sum += aum[i][j];
        }
    }
    return 1.0*sum/9;
}