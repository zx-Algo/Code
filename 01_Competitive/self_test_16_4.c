#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#define MAX 500000
char *ch[MAX];
char s[MAX];
int main()
{
    int i = 0;
    while (scanf("%s", s) == 1){
        ch[i++] = strdup(s);
    }
    for (int j = 0; j < i; j++){
        if (j != 0) printf(" ");
        printf("%s", ch[i-1-j]);
    }
    for (int k = 0; k < i; k++) free(ch[i]);
    return 0;
}