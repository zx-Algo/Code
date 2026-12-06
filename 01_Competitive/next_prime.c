//大于m的最小素数
#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int ant = 0;
    n += 1;
    for (int i = n;;i ++){
        int cnt = 1;
        if (i % 2 == 0 && i != 2)
            continue;
        else {
            for (int k = 3;k < i/k; k+=2){
                if (i % k == 0){
                    cnt = 0;
                    break;
                }
            }
            if (cnt == 1){
                printf("%d", i);
                ant ++;
                break;
            }
        }
    }
    return 0;
}