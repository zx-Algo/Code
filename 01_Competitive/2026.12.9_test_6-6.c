#include<stdio.h>
int is_prime( int n ){
    int flag = 1;
    if (n <= 1){
        flag = 0;
    }else if (n == 2){
        flag = 1;
    }else if (n % 2 == 0){
        flag = 0;
    }else {
        for (int i = 3;i < n/i; i +=2){
            if (n % i == 0){
                flag = 0;
                break;
            }
        }
    }
    return flag;
}
int main()
{
    int n;
    scanf("%d", &n);
    int temp = 2;
    int t = 1;
    while (n){
        t *= 2;
        n --;
    }
    int cnt = 0;
    while (temp < t){
        temp *= 2;
        int m = temp -1;
        if (is_prime(m)){
            printf("%d\n", m);
            cnt ++;
        }
    }
    if (cnt == 0)
        printf("None");
    return 0;
}