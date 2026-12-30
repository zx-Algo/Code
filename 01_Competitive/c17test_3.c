//结构体找最大值
#include<stdio.h>
struct student{
    char id[10];
    char name[20];
    int a;
    int b;
    int c;
}students[20];
int main()
{
    int n;
    scanf("%d", &n);
    int cnt = 0;
    int sum = 0;
    for (int i = 0; i < n; i++){
        scanf("%s%s%d%d%d", students[i].id, students[i].name, &students[i].a, &students[i].b, &students[i].c);
        if ( i == 0) sum = students[i].a + students[i].b + students[i].c;
        else if (sum < students[i].a + students[i].b + students[i].c){
            sum = students[i].a + students[i].b + students[i].c;
            cnt = i;
        }
    }
    printf("%s %s %d", students[cnt].name, students[cnt].id, sum);
    return 0;
}