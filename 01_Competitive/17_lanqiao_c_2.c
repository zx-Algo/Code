#include<stdio.h>
int main()
{
    int T;
    scanf("%d", &T);
    while (T--){
        int N;
        scanf("%d", &N);
        long long sum = 0;
        long long mx = 0;
        for (int i = 0; i < N; i++){
            long long A;
            scanf("%lld", &A);
            sum += A;
            mx = mx>A?mx:A;
        }
        if (sum % 5 != 0 || mx > sum / 5){
            printf("F\n");
        }else printf("T\n");
    }
    return 0;
}