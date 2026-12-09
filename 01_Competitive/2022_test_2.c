//图像焦点
#include<stdio.h>
int aum[700][700];
double bum[700][700];
int main()
{
	double ss( int a, int b,int m,int n ,int aum[][700]);
    int m,n;
    scanf("%d %d", m, &n);
    for (int i = 0;i < n; i++){
        for (int j = 0;j < m; j++){
            scanf("%d", &aum[i][j]);
        }
    }
    for (int i = 0;i < n;i++){
        for (int j = 0;j < m; j++){
            if (i == 0||i == n-1||j == 0||j == m-1){
                bum[i][j] = ss(i,j,m,n,aum);
            }else {
                int line1 = aum[i-1][j-1] + aum[i-1][j] + aum[i-1][j+1];
                int line2 = aum[i][j-1] + aum[i][j] + aum[i][j+1];
                int line3 = aum[i+1][j-1] + aum[i+1][j] + aum[i+1][j+1];
                bum[i][j] = 1.0*(line1 + line2 + line3)/9;
            }
        }
    }
    int g;
    int p,q;
    for (int i = 0;i < n; i++){
        for (int j = 0;j < m; j++){
            if (i == 0 && j == 0){
                g = bum[i][j];
            }else{
                if (g < bum[i][j]){
                    g = bum[i][j];
                    p = i;
                    q = j;
                }
            }
        }
    }
    printf("%d %d",p,q);
    return 0;
}
double ss( int a, int b,int m,int n ,int aum[][700]){
    int sum = 0;
    for (int i =a;i < a+3; i++){
        for (int j = b;j < b+3; j++){
            if (i-1 < 0||j-1 < 0||i+1 > n||j+1 > m)
                sum += 0;
            else sum += aum[i][j];
        }
    }
    return 1.0*sum/9;
}
