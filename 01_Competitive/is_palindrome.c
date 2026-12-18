/* 测试程序仅为示例，实际的测试程序可能不同 */
#include <stdio.h>
#include <string.h>
#define MAXLENGTH 100
int isPalindrome(const char* str, char* pch);
int main(){
    char str[MAXLENGTH],mid;
    scanf("%s",str);
    if(isPalindrome(str, &mid))
        printf("是回文！中间字符是%c\n",mid);
    else
        printf("不是回文！中间字符是%c\n",mid);
    return 0;
}

int isPalindrome(const char* str, char* pch){
    int m = 0;
    const char *p = str;
    const char *q = str;
    while (*q != '\0'){
        q ++;
    }
    int a = (q - p - 1)/2;
    *pch = *(p + a);
    --q;
    while (p < q){
        if (*p != *q)
            break;
        p ++;
        q --;
    }
    if (p - q == 0 || p - q == 1)
        m = 1;
    return m;
}