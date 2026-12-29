//简单递推
#include<stdio.h>
int main()
{
    int N;
    scanf("%d", &N);
    int c = 0, a = 1;
    for (int i = 1; i < N; i++){
        c = (a + 1) * 2;
        a = c;
    }
    printf("%d", c);
    return 0;
}