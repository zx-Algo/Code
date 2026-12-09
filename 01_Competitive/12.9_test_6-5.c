#include<stdio.h>
int main()
{
    int T;
    scanf("%d", &T);
    int s_gui = 0;
    int s_tu = 0;
    int rest_time = 0;
    int run_time = 0;
    for (int i = 0;i < T; i++){
        s_gui += 3;
        if (rest_time > 0)
            rest_time --;
        else {
            s_tu += 9;
            run_time ++;
            if (run_time == 10){
                if (s_tu > s_gui)
                    rest_time = 30;
                run_time = 0;
            }
        }
    }
    if (s_gui < s_tu){
        printf("^_^ %d", s_tu);
    }
    if (s_gui == s_tu){
        printf("-_- %d", s_tu);
    }
    if (s_gui > s_tu)
        printf("@_@ %d", s_gui);
    return 0;
}