#include<stdio.h>
#include<string.h>
int main()
{
    char str[100],substr[100];
    fgets(str,100,stdin);
    str[strcspn(str,"\n")]='\0';
    fgets(substr,100,stdin);
    substr[strcspn(substr,"\n")]='\0';
    int del_substr( char *str, char const *substr );
    int m = del_substr( str, substr);
    if (m == 1)
        printf("%s",str);
    else printf("0");
    return 0;
}
int del_substr( char *str, char const *substr ){
    char *p = str;
    char const *q ;
    char *match_start;
    while (*p != '\0'){
        match_start = p;
        q = substr;
        while(*q != '\0' && *p == *q){
            p ++;
            q ++;
        }
        if (*q == '\0'){
            while (*p != '\0'){
                *match_start = *p;
                match_start ++;
                p ++;
            }
            *match_start = '\0';
            return 1;
        }
        p = match_start + 1;
    }
    return 0;
}