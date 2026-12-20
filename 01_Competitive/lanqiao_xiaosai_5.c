#include <stdio.h>
#include <stdlib.h>
long long num[200005];
int cmp(const void *a,const void *b){
    long long x = *(long long *)a;
    long long y = *(long long *)b;
    return (x>y) - (x<y);
}

int main() {
    int M,N;
    scanf("%d %d", &N, &M);
    for (int i = 0; i < N; i++){
        scanf("%lld", &num[i]);
    }
    qsort(num,N,sizeof(long long),cmp);
    long long mn = num[N-1] - num[0];
    for (int i = 0; i < N-M+1; i++){
        mn = mn<(num[i+M-1]-num[i])?mn:(num[i+M-1]-num[i]);
    }
    printf("%lld", mn);

    return 0;
}