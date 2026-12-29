#include <stdio.h>
#define MAXN 1000

struct student
{
    int num;
    char name[15];
    float score[3];
    float sum;
};

void calc(struct student *p,int n);
void sort(struct student *p,int n);

int main()
{
    struct student stu[MAXN];
    int i,j,n;
    float f;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d%s",&stu[i].num,stu[i].name);
        for(j=0;j<3;j++)
        {
            scanf("%f",&f);
            stu[i].score[j]=f;
        }
    }
    calc(stu,n);
    sort(stu,n);
    for(i=0;i<n;i++)
    {
        printf("%5d%15s",stu[i].num,stu[i].name);
        printf("  %.1f  %.1f  %.1f  %.1f\n",stu[i].score[0],stu[i].score[1],stu[i].score[2], stu[i].sum);
    }
    return 0;
}
//结构体排序
#include<stdlib.h>
void calc(struct student *p,int n){
    for (int i = 0; i < n; i++){
        for (int j = 0; j < 3; j++) p->sum += p->score[j]; 
        p ++;
    }
}
int cmp(const void *a, const void *b){
    struct student *p = (struct student *)a;
    struct student *q = (struct student *)b;
    if (p->sum > q->sum) return -1;
    if (p->sum < q->sum) return 1;
    return 0;
}
void sort(struct student *p,int n){
    qsort(p,n,sizeof(struct student),cmp);
}

