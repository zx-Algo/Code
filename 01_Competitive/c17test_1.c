//时间换算
#include<stdio.h>
int main()
{
    int h,m,s;
    scanf("%d:%d:%d", &h, &m, &s);
    int n;
    scanf("%d", &n);
    s += n;
    if (s >= 60){
        m += s / 60;
        s = s % 60;
    }
    if (m >= 60){
        h += m /60;
        m = m % 60;
    }
    if (h >= 24) h -= 24;
    printf("%02d:%02d:%02d", h, m, s);
    return 0;
}