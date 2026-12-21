#include<stdio.h>
int main()
{
    int N;
    scanf("%d", &N);
    int sum = 0;
    for (int i = 0; i < N; i++){
        int a;
        scanf("%d", &a);
        sum += a;
    }
    int C;
    scanf("%d", &C);
    printf("%d\n", (sum + C - 1) / C);
    return 0;
}