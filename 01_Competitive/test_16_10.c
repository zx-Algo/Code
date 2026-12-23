#include<stdio.h>
int main()
{
    int n,k;
    int num[10005];
    scanf("%d %d", &n, &k);
    for (int i =1; i<= n; i++){
        scanf("%d", &num[i]);
    }
    for (int i = 0; i < k; i++){
        int I,r;
        scanf("%d %d", &I, &r);
        int sum = 0;
        for (int j = I; j <= r; j++){
            sum += num[j];
        }
        printf("%d",sum);
        printf("\n");
    }
    return 0;
}