//结构体排序——比较函数
#include<stdio.h>
#include<stdlib.h>
struct um{
    int id;
    int sum;
}Um[1000];
int Sum(int n){
    if (n == 1) return 0;
    int sum = 0;
    for (int i = 1; i < n; i++){
        if (n % i == 0) sum += i;
    }
    return sum;
}
int cmp(const void *a,const void *b){
    const struct um *x = (const struct um *)a;
    const struct um *y = (const struct um *)b;
    return x->sum-y->sum;
}
int main()
{
    int N;
    scanf("%d", &N);
    for (int i = 0; i < N; i++){
        scanf("%d", &Um[i].id);
        Um[i].sum = Sum(Um[i].id);
    }
    qsort(Um,N,sizeof(struct um),cmp);
    for (int i = 0; i < N; i++){
        printf("%d(%d) ",Um[i].id, Um[i].sum);
    }
    return 0;
}