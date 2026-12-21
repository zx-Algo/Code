#include<stdio.h>
int main()
{
    char s[3][10];
    int sum = 0;
    for (int i = 0; i < 3; i++){
        int a;
        scanf("%s%d", &s[i],&a);
        sum += a;
    }
    printf("前往革命故地%s、%s、%s的总行程%d公里\n", s[0], s[1], s[2], sum);
    return 0;
}