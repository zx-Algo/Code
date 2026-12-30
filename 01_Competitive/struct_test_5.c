//多组查找
#include<stdio.h>
struct student{
    int id;
    char name[35];
    int score;
}students[105];
int main()
{
    int n;
    int cnt1 = 0, cnt2 = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++){
        scanf("%d%s%d", &students[i].id, students[i].name, &students[i].score);
        if (students[i].score < 60) cnt1 ++;
        if (students[i].score >= 90) cnt2 ++;
    }
    printf("%d %d\n", cnt1, cnt2);
    //int num[105];
    int j = 0;
    int a;
    while (scanf("%d", &a) == 1 && a != 0){
        int b = 0;
        for (int i = 0; i < n; i++){
            if (a == students[i].id){
                printf("%d %s %d\n", students[i].id, students[i].name, students[i].score);
                b = 1;
                break;
            }
        }
        if (b == 0) printf("%d not found\n", a);
    }
    return 0;
}