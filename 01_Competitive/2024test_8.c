#include<stdio.h>
#include<string.h>
int main()
{
    char s[35];
    int num[35];
    scanf("%s", s);
    int n = strlen(s);
    for (int i = 0; i < n; i++){
        if (s[i] == '0') num[i] = 1;
        else num[i] = 0;
    }
    int po2 = 1;
    int ans = 0;
    for (int i = 0; i < n; i++){
        ans += po2 * num[n-1-i];
        po2 *= 2;
    }
    printf("%d\n",ans);
    return 0;
}