//剥洋葱，打印回形字母方阵，层数输入，由外到内字母递增
#include<stdio.h>
#include<math.h>
int main()
{
    int n;
    scanf("%d", &n);
    char ch;
    int cnt = 0;
    int p = 2 * n - 1;
    for (int i = 0;i < p; i++){
        for (int j = 0;j < p; j++){
            int a = abs(i-n+1);
            int b = abs(j-n+1);
            int max = a>b ? a : b;
            ch = 'A' + n - 1 - max;
            printf("%c",ch);
            cnt ++;
            if (cnt % p == 0){
                printf("\n");
            }
        }
    }
    return 0;
}