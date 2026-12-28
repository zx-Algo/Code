//田忌赛马
#include<stdio.h>
#include<stdlib.h>
int cmp(const void *a,const void *b){
    int x = *(int *)a;
    int y = *(int *)b;
    return (x<y) - (x>y);
}
int main()
{
    int n;
    scanf("%d", &n);
    int tj[10005];
    int qw[10005];
    for (int i = 0; i < n; i++) scanf("%d", &tj[i]);
    for (int i = 0; i < n; i++) scanf("%d", &qw[i]);
    qsort(tj,n,sizeof(int),cmp);
    qsort(qw,n,sizeof(int),cmp);
    int cnt = 0, count = 0;
    int i = 0, j = n-1;
    int p = 0, q = n-1;
    while (i <= j){
        if (tj[i] > qw[p]){
            cnt++;
            i ++;
            p ++;
        }else if (tj[j] > qw[q]){
            cnt++;
            j --;
            q --;
        }else {
            if (tj[j] == qw[p]) count ++;
            j --;
            p ++;
        }
    }
    printf("%d\n", (2*cnt - n + count) * 200);
    return 0;
}
