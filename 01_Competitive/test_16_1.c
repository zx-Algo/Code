#include<stdio.h>
int main()
{
    int a,b;
    char c[10],op;
    int cnt = 0;
    while (scanf("%d%c%d=%s", &a, &op, &b, c) == 4){
        if (c[0] == '?') continue;
        int sc = 0;
        sscanf(c,"%d",&sc);
        int correct = (op == '+')?(a+b):(a-b);
        if (correct == sc) cnt ++;
    }
    printf("%d\n", cnt);
    return 0;
}
