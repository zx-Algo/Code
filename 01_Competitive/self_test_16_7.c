#include<stdio.h>
#include<string.h>
#define MAX 1000000
#define MIN 10000
int is_hw(int n){
    char c[10];
    snprintf(c,sizeof(c),"%d",n);
    char *p = c;
    char *q = strlen(c) + p - 1;
    while (p < q){
        if (*p == *q){
            p++;
            q--;
        }else break;
    }
    if (p - q == 0 || p - q == 1) return 1;
    return 0;
}
int Sum(int n){
    int sum = 0;
    while (n){
        sum += n % 10;
        n /= 10;
    }
    return sum;
}
int main()
{
    int n;
    scanf("%d", &n);
    int cnt = 0;
    for (int i = MIN; i < MAX; i++){
        int a = is_hw(i);
        if (a == 1) {
            int b = Sum(i);
            if (b == n) {
                printf("%d\n", i);
                cnt = 1;
            }
        }
    }
    if (cnt == 0) printf("-1\n");
    return 0;
}