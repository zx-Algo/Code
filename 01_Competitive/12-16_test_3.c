#include<stdio.h>
#include<stdlib.h>
#define LEN 3
int cmp(const void *a,const void *b);
void cha(int n,int arr[]);
int max(int arr[]);
int min(int arr[]);
int main()
{
    int n;
    scanf("%d", &n);
    int num[LEN] = {0};
    cha(n,num);
    qsort(num,LEN,sizeof(int),cmp);
    int a = max(num);
    int b = min(num);
    int cnt = 0;
    int diff = 0;
    while (a - b != 495){
        diff = a - b;
        if (diff == 0)
            break;
        cnt ++;
        printf("%d: %d - %d = %d\n", cnt, a, b,diff);
        cha(diff,num);
        qsort(num,LEN,sizeof(int),cmp);
        a = max(num);
        b = min(num);
    }
    if (cnt != 0){
        cnt ++;
        printf("%d: %d - %d = %d\n", cnt, a, b,a -b);
    }
    return 0;
}
int cmp(const void *a,const void *b){
    int x = *(int *)a;
    int y = *(int *)b;
    return (x>y)- (x<y);
}
void cha(int n,int arr[]){
    arr[0] = n % 10;
    arr[1] = (n/10) % 10;
    arr[2] = (n/100) % 10;
}
int max(int arr[]){
    int sum = arr[0] + arr[1] * 10 + arr[2] * 100;
    return sum;
}
int min(int arr[]){
    int sum = arr[2] + arr[1] * 10 + arr[0] * 100;
    return sum;
}