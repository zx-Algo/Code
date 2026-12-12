//递降长度
#include<stdio.h>
int main()
{
    int N;
    scanf("%d", &N);
    int m,n = 1,cnt = 1;
    for (int i = 0;i < N; i++){
        int a;
        scanf("%d", &a);
        if (i == 0)
            m = a;
        else {
            if (m > a)
                cnt ++;
            else {n = n>cnt?n:cnt;
                cnt = 1;
            }
            m = a;
        }
    }
    n = n>cnt?n:cnt;
    printf("%d\n", n);
    return 0;
}