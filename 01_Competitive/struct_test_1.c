//many struct find max
#include<stdio.h>
struct student{
    char name[30];
    int chinese;
    int math;
    int english;
}students[20];
int main()
{
    int n;
    scanf("%d", &n);
    int ma_chinese = 0;
    int ma_math = 0;
    int ma_english = 0;
    for (int i = 0; i < n; i++){
        scanf("%s%d%d%d", students[i].name, &students[i].chinese, &students[i].math, &students[i].english);
        if (ma_chinese < students[i].chinese) ma_chinese = students[i].chinese;
        if (ma_math < students[i].math) ma_math = students[i].math;
        if (ma_english < students[i].english) ma_english = students[i].english;
    }
    for (int i = 0; i < n; i++){
        if (ma_chinese == students[i].chinese) printf("%s %d %d %d ",students[i].name, students[i].chinese, students[i].math, students[i].english);
    }
    printf("\n");
    for (int i = 0; i < n; i++){
        if (ma_math == students[i].math) printf("%s %d %d %d ",students[i].name, students[i].chinese, students[i].math, students[i].english);
    }
    printf("\n");
    for (int i = 0; i < n; i++){
        if (ma_english == students[i].english) printf("%s %d %d %d ",students[i].name, students[i].chinese, students[i].math, students[i].english);
    }
    printf("\n");
    return 0;
}