//将字符串中数字字符替换成$字符
#include<stdio.h>
#include<string.h>
int main()
{
    char s[100];
    fgets(s,sizeof(s),stdin);
    s[strcspn(s,"\n")] = '\0';
    char *p = s;
    while (*p != '\0'){
        if (*p == ' ' || *p == '\n') continue;
        if (*p <= '9' && *p >= '0') putchar('$');
        else putchar(*p);
        p ++;
    }
    printf("\n");
    return 0;
}
