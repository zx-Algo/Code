#include <stdio.h>
#include<stdlib.h>
typedef struct{
    char name[31];//姓名
    char date[11];//日期
    char sport[31];//项目
    unsigned timeLen;//时长
} SportRecord;

void show(SportRecord* recs, int n);//函数接口定义
void reverse(SportRecord * p,int n);//函数接口定义

int main(){
    int i,n;
    scanf("%d",&n);
    SportRecord * recs=malloc(n*sizeof(SportRecord));
    for(i=0;i<n;i++)
        scanf("%s %s %s %u", recs[i].name, recs[i].date,
              recs[i].sport, &recs[i].timeLen);
    reverse(recs,n);//倒序运动打卡记录
    show(recs,n);//显示倒序后的运动打卡记录
    return 0;
}
void show(SportRecord* recs, int n){
    int i;
    for(i=0;i<n;i++)
        printf("姓名：%s，日期：%s，项目：%s，时长：%u分钟\n",
        recs[i].name,recs[i].date,recs[i].sport,recs[i].timeLen);
}
void reverse(SportRecord * p,int n){
    SportRecord *q = p+n-1;
    while (p<q){
        SportRecord temp;
        temp = *p;
        *(p++) = *q;
        *(q--) = temp;
    }
}