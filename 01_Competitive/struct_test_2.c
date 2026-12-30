//struct find max
#include<stdio.h>
struct student{
    int score;
    char name[30];
}students[1000];
int main()
{
    int a;
    scanf("%d", &a);
    int mx = 0;
    for (int i = 0; i < a; i++){
        scanf("%d%s", &students[i].score, students[i].name);
        if (mx < students[i].score) mx = students[i].score;
    }
    for (int i = 0; i < a; i++){
        if (mx == students[i].score) printf("%s\n", students[i].name);
    }
}