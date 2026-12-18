#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    long long sum = 0;
    for (int i = 0; i < n; i++){
        int m;
        scanf("%d", &m);
        for (int j = 0; j < m; j++){
            long long t;
            scanf("%lld", &t);
            sum += t;
        }
    }
    printf("%lld\n", sum);
    return 0;
}