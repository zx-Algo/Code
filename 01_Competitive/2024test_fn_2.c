#include<stdlib.h>
int cmp(const void *a,const void *b){
    int x = *(int *)a;
    int y = *(int *)b;
    return (x<y) - (x>y);
}
void merge(int* a, int n, int* b, int m){
    int cur[220];
    for (int i = 0; i < m+n; i++){
        if (i < n) cur[i] = a[i];
        else cur[i] = b[i-n];
    }
    qsort(cur,m+n,sizeof(int),cmp);
    for (int i = 0 ; i < n+m; i++){
        printf("%d ", cur[i]);
    }
    printf("\n");
}