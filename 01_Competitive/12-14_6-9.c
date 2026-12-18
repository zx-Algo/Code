#include<stdio.h>
int main()
{
    double grade[3][4];
    double sum = 0;
    double sum_p1 = 0,sum_p2 = 0,sum_p3 = 0,sum_h1 = 0,sum_h2 = 0,sum_h3 = 0,sum_h4 = 0;
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 4; j++){
            scanf("%lf", &grade[i][j]);
            sum += grade[i][j];
            if (i == 0)
                sum_p1 += grade[i][j];
            if (i == 1)
                sum_p2 += grade[i][j];
            if (i == 2)
                sum_p3 += grade[i][j];
            if (j == 0)
                sum_h1 += grade[i][j];
            if (j == 1)
                sum_h2 += grade[i][j];
            if (j == 2)
                sum_h3 += grade[i][j];
            if (j == 3)
                sum_h4 += grade[i][j];
        }
    }
    double average = sum / 12.0;
    double ave_p1 = sum_p1 / 4.0,ave_p2 = sum_p2 / 4.0,ave_p3 = sum_p3 / 4.0;
    double av_h1 = sum_h1 / 3.0,av_h2 = sum_h2 / 3.0,av_h3 = sum_h3 / 3.0,av_h4 = sum_h4 / 3.0;
    printf("全班平均成绩:%.6f\n", average);
    printf("第1排平均成绩:%.6f 第2排平均成绩:%.6f 第3排平均成绩:%.6f\n", ave_p1, ave_p2, ave_p3);
    printf("第1组平均成绩:%.6f\n", av_h1);
    printf("第2组平均成绩:%.6f\n", av_h2);
    printf("第3组平均成绩:%.6f\n", av_h3);
    printf("第4组平均成绩:%.6f\n", av_h4);
    return 0;
}