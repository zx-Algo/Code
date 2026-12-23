#include<stdio.h>
#include<string.h>
int main()
{
    char s[105];
    while (scanf("%s", s) != EOF){
        char mx = s[0];
        int n =strlen(s);
        for (int i = 0; i < n; i++){
            if (mx < s[i]) mx = s[i];
        }
        for (int i = 0; i<n;i++){
            printf("%c", s[i]);
            if (s[i] == mx) printf("(DJTU)");
        }
        printf("\n");
    }
    return 0;
}