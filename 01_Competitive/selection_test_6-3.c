#include<stdio.h>
int main()
{
    int n;
    int am[10] = {0};
    scanf("%d", &n);
    for (int i = 1;i <= n; i++){
        int m = i;
        while (m){
            am[m%10] ++;
            m /= 10;
        }
    }
    for (int i = 0;i < 10; i++){
        printf("%d\n",am[i]);
    }
    return 0;
}