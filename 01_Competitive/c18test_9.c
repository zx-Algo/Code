//结构体找最大值
void showCaptain(TeamMember team[], int n){
    int cnt = 0;
    double maxn;
    for (int i = 0; i < n; i++){
        if (i == 0) maxn = team[i].ability;
        else {
            if (maxn < team[i].ability){
                maxn = team[i].ability;
                cnt = i;
            }
        }
    }
    printf("%d ", team[cnt].id);
    printf("%s ", team[cnt].lastname);
    printf("%s ", team[cnt].firstname);
    printf("%s ", team[cnt].sex);
    printf("%.2f\n", team[cnt].ability);
}