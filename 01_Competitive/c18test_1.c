//字符串拼接
#include<stdio.h>
int main()
{
    char s[100];
    char c[100];
    scanf("%s", s);
    scanf("%s", c);
    char sc[200];
    int i = 0, j = 0;
    for (;s[i]; i ++) sc[i] = s[i];
    for (;c[j]; j ++) sc[i++] = c[j];
    printf("%s", sc);
    return 0;
}