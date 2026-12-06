//输出各位数字之和能被15整除的所有数
#include<stdio.h>
int sum ( int n );
int main()
{
    int m = 100,n = 1000;
    int cnt = 0;
    for(int i = m;i <= n; i++){
        if (sum(i) % 15 == 0){
            cnt ++;
            printf(" %d", i);
        }
        if (cnt % 5 == 0 && cnt != 0){
            cnt = 0;
            printf("\n");
        }
    }
    return 0;
}
int sum ( int n ){
    int s = 0;
    while (n){
        int m = n % 10;
        s += m;
        n /= 10;
    }
    return s;
}