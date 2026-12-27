//模拟
#include<stdio.h>
int main()
{
    int mx1,mx2;
    scanf("%d %d", &mx1, &mx2);
    int N;
    scanf("%d", &N);
    int count1 = 0,count2 = 0;
    for (int i = 0; i < N; i++){
        int A,a,B,b;
        scanf("%d%d%d%d", &A, &a, &B, &b);
        int sum = A + B;
        if (a == b) continue;
        if (a != sum && b != sum) continue;
        if (a == sum) count1 ++;
        if (b == sum) count2 ++;
        if (count1 > mx1){
            printf("A\n");
            printf("%d", count2);
            break;
        }
        if (count2 > mx2){
            printf("B\n");
            printf("%d", count1);
            break;
        }
    }
    return 0;
}