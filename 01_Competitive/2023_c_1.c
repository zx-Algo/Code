#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    if (n == 1) printf("湖南农业大学");
    else if (n == 2) printf("吉首大学");
    else if (n == 3) printf("怀化学院");
    else if (n == 4) printf("湘南学院");
    else if (n == 5) printf("湖南理工学院");
    else printf("错误呼叫");
    printf("\n");
    return 0;
}