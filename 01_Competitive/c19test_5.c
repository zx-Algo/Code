#include<stdio.h>
#define MAXN 200010
int num[MAXN];
int main()
{
    int N;
    scanf("%d", &N);
    for (int i = 0; i < N; i++){
        int m;
        scanf("%d", &m);
        num[m + 100005] ++;
    }
    int max,p = 0;
    for (int i = 0; i < MAXN; i++){
        if (i == 0) max = num[i];
        if (max < num[i]){
            max = num[i];
            p = i;
        }
    }
    printf("%d %d", p - 100005, max);
    return 0;
}