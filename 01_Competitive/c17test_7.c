// 输出结构体数组中年龄最大者的数据
struct student fun(struct student  std[], int  n){
    int cnt = 0;
    double maxn;
    for (int i = 0; i < n; i++){
        if (i == 0) maxn = std[i].age;
        else {
            if (maxn < std[i].age){
                maxn = std[i].age;
                cnt = i;
            }
        }
    }
    return std[cnt];
}