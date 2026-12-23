#include<stdio.h>
int main()
{
    int n;
    while (scanf("%d", &n) == 1){ 
        for (int i = 0; i < n; i++){
            for (int j = 0; j < n-i; j++){
                int an = (i + j) * (i + j + 1) / 2 + j + 1;
                if (j == 0) printf("%d", an);
                else printf(" %d", an);
            }
            printf("\n");
        }
    }
    return 0;
}