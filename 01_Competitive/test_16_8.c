#include<stdio.h>
#include<string.h>
int main()
{
    char s[505];
    int num[505];
    scanf("%s", s);
    int n = strlen(s);
    for (int i = 0; i < n;i++){
        num[i]=s[i] - '0'; 
    }
    int p = 0,q = n-1;
    while (num[p] == 0){
        if (num[p] == 0) p ++;

    }
    for (int i = p; i <= q; i++){
        printf("%d_", num[i]);
    }
    printf("\n");
    for (int i = q; i >= p; i--){
        printf("%d_", num[i]);
    }
    printf("\n");
    return 0;
}