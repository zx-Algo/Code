//输入and结构体排序and判断
#include<stdio.h>
#include<stdlib.h>
struct hxz{
    int id;
    int pi;
}Hxz[300];
int cmp(const void *a, const void *b){
    struct hxz *p = (struct hxz *)a;
    struct hxz *q = (struct hxz *)b;
    if (p->pi > q->pi) return -1;
    if (p->pi < q->pi) return 1;
    return 0;
}
int main()
{
    int N,k;
    scanf("%d%d", &N, &k);
    for (int i = 0; i < 300; i++){
        Hxz[i].id = i;
        Hxz[i].pi = 0;
    }
    int a;
    while (scanf("%d", &a) != EOF && a != -1){
        Hxz[a].pi ++;
    }
    qsort(Hxz,N,sizeof(struct hxz),cmp);
    for (int i = 0; i < k; i++){
        if (Hxz[i].pi != 0) printf("%d %d\n", Hxz[i].id, Hxz[i].pi);
    }
    //printf("%d", Hxz[2].pi);
    return 0;
}