//struct 数组
void set_grade(struct student stu[], int n){
    for (int i = 0; i < n; i++){
        if (stu[i].score < 60) stu[i].grade = 'F';
        else stu[i].grade = 'P';
    }
}