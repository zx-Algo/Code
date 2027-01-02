#include<stdio.h>
//求第N项
int Sum(int A, int N){
    if (N == 1) return A;           //递归出口
    return Sum(A,N-1) * 10 + A;     //递归关系
}
int main()
{
    int A,N;
    scanf("%d%d", &A, &N);
    int sum = 0;
    //求前N项
    for (int i = 1; i <= N; i++){
        sum += Sum(A,i);
    }
    printf("%d", sum);
    return 0;
}