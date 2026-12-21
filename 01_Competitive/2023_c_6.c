#include<stdio.h>
#include<string.h>
int main()
{
    int n;
    scanf("%d", &n);
    char s[105][21];
    for (int i = 0; i < n; i++){
        scanf("%s", s[i]);
        for (int j = 0;j < strlen(s[i]); j++){
            if (s[i][0] <= 'z' && s[i][0] >= 'a')
                s[i][0] -= 32;
            if (j > 0){
                if (s[i][j] <= 'Z' && s[i][j] >= 'A')
                    s[i][j] += 32;
            }
        }
    }
    for (int i = 0; i < n; i++){
        printf("%s\n", s[i]);
    }
    return 0;
}