//简单迭代
#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for (int i = 0; i < n; i++){
        int a;
        scanf("%d", &a);
        int c = 3,b = 0;
        for (int j = 0; j < a;j++){
            b = (c-1)*2;
            c = b;
        }
        printf("%d\n", c);
    }
    return 0;
}