#include<stdio.h>
#define G 31.25
int main()
{
    int cnt;
    double digit;
    scanf("%d %lf", &cnt, &digit);
    if (cnt == 1) printf("%.2f", digit * G);
    else if (cnt == 2) printf("%.1f", digit / G);
    else printf("输入的选项不合法，请重新输入正确的选项。");
    printf("\n");
    return 0;
}