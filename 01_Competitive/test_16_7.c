#include<stdio.h>
int main()
{
    int a,b,c;
    while (scanf("%d%d%d", &a, &b, &c) == 3){
        int cnt = 1;
        int temp;
        for (int i = 0; i < 3; i++){
            temp = a;
            if (a + b < c){
                cnt = 0;
                break;
            }
            a = c;
            c = b;
            b = temp;
        }
        if (cnt == 1) printf("YES\n");
        else printf("NO\n");
        }
    return 0;
}