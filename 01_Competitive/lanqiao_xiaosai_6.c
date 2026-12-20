#include <stdio.h>
#include <stdlib.h>
int A[200005];
int B[200005];
int cmp(const void *a,const void *b){
    int x = *(int *)a;
    int y = *(int *)b;
    return (x>y) - (x<y);
}

int main() {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++){
        scanf("%d", &A[i]);
    }
    for (int i = 0; i < n; i++){
        scanf("%d", &B[i]);
    }
    qsort(A,n,sizeof(int),cmp);
    qsort(B,n,sizeof(int),cmp);
    int cnt = 0;
    int m = n-1;
    for (int i = n-1; i >= 0; i--){
        for (int j = m; j >= 0; j--){
            if (A[i] > B[j]){
                m = j - 1;
                cnt ++;
                break;
            }
        }
    }
    printf("%d", n-cnt);

    return 0;
}