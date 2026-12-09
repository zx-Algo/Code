//计算总分
#include <stdio.h>
struct student{
    int sid;
    char name[20];
    double math; //此数据成员表示数学程成绩
    double english; //此数据成员表示英语课程成绩
    double program; //此数据成员表示编程课程成绩
};
double sum(struct student st);
int main(){
    struct student st;
    scanf("%d%s%lf%lf%lf",&st.sid, st.name, &st.math, &st.english, &st.program);
    printf("%.2f\n",sum(st));
    return 0;
}


double sum(struct student st){
    double m = st.math + st.english + st.program;
    return m;
}