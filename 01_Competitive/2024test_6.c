#include<stdio.h>
#include<string.h>
int main()
{
    char c[1005];
    int num[26] = {0};
    fgets(c,sizeof(c),stdin);
    c[strcspn(c,"\n")] = '\0';
    int n = strlen(c);
    for (int i = 0; i < n; i++){
        if (c[i] <= 'z' && c[i] >= 'a'){
            num[c[i] - 'a'] ++;
        }
        if (c[i] <= 'Z' && c[i] >= 'A'){
            num[c[i] - 'A'] ++;
        }
    }
    for (int i = 0; i < 26; i++){
        if (num[i] != 0){
            char ch = 'a' + i;
            printf("%c : %d\n", ch, num[i]);
        }
    }
    return 0;
}