#include<stdio.h>
#include<string.h>
int main()
{
    char s[100];
    fgets(s,sizeof(s),stdin);
    s[strcspn(s,"\n")] = '\0';
    int n;
    scanf("%d", &n);
    int len = strlen(s);
    for (int i = 0; i < len; i++){
        if (s[i] == ' ') continue;
        int p = (n % 26 + 26) % 26;
        int q;
        if (s[i] <= 'Z' && s[i] >= 'A') {
            q = s[i] - 'A';
            s[i] = (p + q) % 26 + 'A';
        }
        else if (s[i] <= 'z' && s[i] >= 'a') {
            q = s[i] - 'a';
            s[i] = (p + q) % 26 + 'a';
        }
    }
    printf("%s\n", s);
    return 0;
}