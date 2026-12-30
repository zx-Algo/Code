//struct oder
#include<stdio.h>
#include<stdlib.h>
struct student{
    char name[30];
    char id[30];
    int grade;
}students[100];
int cmp(const void *a, const void *b){
    struct student *p = (struct student *)a;
    struct student *q = (struct student *)b;
    if (p->grade > q->grade) return -1;
    if (p->grade < q->grade) return 1;
    return 0;
}
int main()
{
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++){
        scanf("%s%s%d", students[i].name, students[i].id, &students[i].grade);
    }
    qsort(students,n,sizeof(struct student),cmp);
    for (int i = 0; i < n; i++) printf("%s %s %d\n", students[i].name, students[i].id, students[i].grade);
    return 0;
}