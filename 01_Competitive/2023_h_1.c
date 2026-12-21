//字符串倒序
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void reverseStr(char *s){
    int n = 0;
    char *p = s;
    for (;*p; p++){
        n ++;
    }
    for (int i =0; i < n-1; i++){
        char ch = s[0];
        for (int j = 0; j < n-1-i; j++){
            s[j] = s[j+1];
        }
        s[n-1-i] = ch;
    }
}
int main() {
    char s[100] = {'g','o','o','d'};
    reverseStr(s);
    printf("result=%s\n",s);
    return 0;
}