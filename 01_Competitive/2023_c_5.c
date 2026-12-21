#include<stdio.h>
#include<string.h>
int main()
{
    int n;
    scanf("%d", &n);
    getchar();
    char s[105];
    fgets(s,sizeof(s),stdin);
    s[strcspn(s,"\n")] = '\0';
    int sum = 0;
    for (int i = 0; i < n; i++){
        sum += s[i] - '0';
    }
    //printf("%c\n", s[0]);
    //printf("%d\n", sum);
    if (sum > n*2/3) printf("YES\n");
    else printf("NO\n");
    return 0;
}