//区间dp
#include<stdio.h>
#define MAXN 305
#define INF (1LL << 60)
static long long dp[MAXN][MAXN];
static long long pre[MAXN];
long long  minll(long long x, long long y){
    if (x > y) return y;
    else return x;
}
int main()
{
    int n;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++){
        dp[i][i] = 0;
        for (int j = i + 1; j <= n; j++) dp[i][j] = INF;
    }
    pre[0] = 0;
    for (int i = 1; i <= n; i++){
        long long a;
        scanf("%lld", &a);
        pre[i] = a + pre[i-1];
    }
    for (int len = 2; len <= n; len++){
        for (int l = 1; l + len - 1 <= n; l++ ){
            int r = l + len - 1;
            for (int k = l; k < r; k++){
                dp[l][r] = minll(dp[l][r], dp[l][k] + dp[k+1][r] + pre[r] - pre[l-1]);
            }
        }
    }
    printf("%lld\n", dp[1][n]);
    return 0;
}