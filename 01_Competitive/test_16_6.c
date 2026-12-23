#include<stdio.h>
#include<stdlib.h>
int num[10000005];
int cmp(const void*a,const void *b){
    int x=*(int *)a;
    int y=*(int *)b;
    return (x>y)-(x<y);
}
int main(){
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++){
        scanf("%d", &num[i]);
    }
    qsort(num,n,sizeof(int),cmp);
    long long sum = 0;
    for (int i = 1; i< n; i++){
        int d = num[i] - num[i-1];
        sum += d * i * (n - i);
    }
    printf("%lld\n",sum * 2);
    return 0;
}
