#include<stdio.h>
#include<math.h>
int main()
{
    int m,n;
    scanf("%d %d", &m, &n);
    int f[1005];
    int g[1005];
    for (int i = 0 ; i < m; i++){
        scanf("%d", &f[i]);
    }
    for (int i = 0 ; i < n; i++){
        scanf("%d", &g[i]);
    }
    int ans = abs(f[0] - g[0]);
    int i = 0, j = 0;
    while (i < m && j < n){
        int p = abs(f[i] - g[j]);
        if (ans > p) ans = p;
        if (p == 0) break;
        if (f[i] < g[j]) i++;
        else j ++;
    }
    printf("%d\n", ans);
    return 0;
}