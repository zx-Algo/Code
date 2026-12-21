#include<stdio.h>
int cmp (const void *a,const void *b){
    int x = *(int *)a;
    int y = *(int *)b;
    return (x>y)-(x<y);
}
int main()
{
    int m,n;
    scanf("%d %d", &m, &n);
    int a[105],b[105];
    for (int i = 0; i < m; i++){
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < n; i++){
        scanf("%d", &b[i]);
    }
    qsort(a,m,sizeof(int),cmp);
    qsort(b,n,sizeof(int),cmp);
    int p = n - 1;
    int cnt = 0;
    for (int i = m-1; i >= 0; i--){
        for (int j = p; j >= 0; j--){
            if (a[i] == b[j]){
                p = j - 1;
                cnt ++;
                break;
            }
        }
    }
    printf("%d\n", cnt);
    return 0;
}