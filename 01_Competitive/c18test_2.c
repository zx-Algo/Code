//找数字
#include<stdio.h>
#define MAXN 1000000
char s[MAXN];
int main()
{
    scanf("%s", s);
    char *p = s;
    int cnt = 0;
    int a = 0;
    while (*p != '\0'){
        if (*p >= '0' && *p <= '9'){
            a = 1;
        }else {
            if (a != 0) {
                cnt ++;
                a = 0;
            }
        }
        p ++;
    }
    if (a != 0) cnt ++;
    printf ("%d", cnt);
    return 0;
}