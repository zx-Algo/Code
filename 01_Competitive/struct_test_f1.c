//struct find
struct Employee {
    int id_num; /* 工号 */
    char name[30]; /* 姓名，姓名数据不含空格*/
    int age;
    char phone[20];
};
void query(struct Employee *list, int n, int id_num){
    for (int i = 0; i < n; i++){
        if (id_num == list[i].id_num) {
            printf("%d %s %d %s\n", list[i].id_num,list[i].name, list[i].age, list[i].phone);
            return 0;
        }
    }
    printf("%d Not found\n", id_num);
    return 0;
}