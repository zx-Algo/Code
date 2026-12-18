#include<stdio.h>
#define N 10
int main()
{
    int p;
    for (int i = 0; i < N; i++){
        int m;
        scanf("%d", &m);
        if (i == 0)
            p = m;
        else p = p>m?p:m;
    }
    printf("%d\n", p);
    return 0;
}