#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++){
        double grade;
        scanf("%lf", &grade);
        if (grade < 0 || grade > 100)
            printf("error\n");
        else if (grade >= 0 && grade < 60)
            printf("fail\n");
        else if (grade < 70 && grade > 59)
            printf("pass\n");
        else if (grade < 80 && grade > 69)
            printf("medium\n");
        else if (grade < 90 && grade > 79)
            printf("good\n");
        else printf("excellent\n");
    }
    return 0;
}