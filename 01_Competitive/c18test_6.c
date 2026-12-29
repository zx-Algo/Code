//评级and统计
int set_grade( struct student *p, int n ){
    int cnt = 0;
    for (int i = 0; i < n; i++){
        if (p->score >= 85 && p->score <= 100) p->grade = 'A';
        else if (p->score >= 70 && p->score <= 84) p->grade = 'B';
        else if (p->score >= 60 && p->score <= 69) p->grade = 'C';
        else if (p->score >= 0 && p->score <= 59){
            p->grade = 'D';
            cnt ++;
        }
        p ++;
    }
    return cnt;
}