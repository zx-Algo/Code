#include<stdio.h>
int main()
{
    int A;
    scanf("%d", &A);//A <= 6 && A >= 2
    int m = A + 3;
    int sum[1005];
    int cnt = 0;
    for (int i = A;i <= m; i++){
        for (int j = A;j <= m; j++){
            if(i != j){
                for (int k = A;k <= m; k++){
                    if (i != k && j != k){
                        sum[cnt++] = i * 100 + j * 10 + k;
                    }
                }
            }
        }
    }
    for (int i = 1;i <= cnt + 1; i++){
        if (i % 6 == 0)
            printf("%d\n", sum[i-1]);
        else printf("%d ", sum[i-1]);
    }
    return 0;
}