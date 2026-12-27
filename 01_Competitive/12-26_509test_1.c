//结构体简单应用
#include<stdio.h>
struct st{
    char xu[30];
    int sj;
    int sji;
}str[1005];
int main()
{
    int N;
    scanf("%d", &N);
    for (int i = 0; i < N; i++){
        scanf("%s %d %d", str[i].xu, &str[i].sj, &str[i].sji);
    }
    int M;
    //printf("%d\n", str[0].sj);
    scanf("%d", &M);
    for (int i = 0; i < M; i++){
        int a;
        scanf("%d", &a);
        for (int j = 0; j < N; j++){
            if (a == str[j].sj){
                printf("%s %d\n", str[j].xu, str[j].sji);
            }
        }
    }
    return 0;
}
