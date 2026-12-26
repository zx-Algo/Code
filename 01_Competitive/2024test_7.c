#include<stdio.h>
int main()
{
    int h,m,x;
    scanf("%d:%d%d", &h, &m, &x);
    int cnt = 0;
    while (x>=10){
        cnt ++;
        m += 10;
        if (m > 60){
            h += 1;
            m %= 60;
        }
        if (h > 23) h -= 24;
        printf("%d %02d:%02d\n", cnt, h, m);
        x -= 10;
    }
    if (x != 0) {
        cnt ++;
        m += x;
        if (m > 60){
            h += 1;
            m %= 60;
        }
        if (h > 23) h -= 24;
        printf("%d %02d:%02d", cnt, h, m);
    }
    return 0;
}