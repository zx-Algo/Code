//有这样的日期吗？（多测试用例版）
#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int Month[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    for (int i = 0; i < n; i++){
        int year,month,day;
        scanf("%d %d %d", &year, &month, &day);
        if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0)
            Month[1] = 29;
        if (day <= Month[month - 1] && day >= 1)
            printf("yes\n");
        else printf("no\n");
    }
    return 0;
}