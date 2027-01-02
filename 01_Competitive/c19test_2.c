#include<stdio.h>
//拆数
int sum_digit(int n){
    int sum = 0;
    do {
        sum += n % 10;
        n /= 10;
    }while(n);
    return sum * 3 + 1;
}
int main()
{
    int N;
    scanf("%d", &N);
    int a = N;
    int b = sum_digit(a);
    int cnt = 1;
    printf("%d:%d\n", cnt, b);
    //迭代
    while (a != b){
        a = b;
        b = sum_digit(a);
        cnt ++;
        printf("%d:%d\n", cnt, b);
    }
    return 0;
}