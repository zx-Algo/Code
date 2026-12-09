//程序设计联考2
#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int sum = 0;
    for (int i = 0;i < n; i++){
        int year,count;
        char ch[25];
        scanf("%d %s %d", &year, ch, &count);
        sum += count;
    }
    printf("%d", sum);
    return 0;
}
