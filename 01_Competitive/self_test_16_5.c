#include<stdio.h>
#define MAX 50000
int cur[MAX];
void is_prime(int tar[]){
    tar[0] = tar[1] = 0;
    for (int i = 2; i < MAX; i++){
        tar[i] = 1;
    }
    for (int i = 2; i <= MAX/i; i++){
        if (tar[i] == 1){
            for (int j = i*i; j < MAX; j+=i){
                tar[j] = 0;
            }
        }
    }
}
int main()
{
    is_prime(cur);
    int n,k;
    int sum = 0;
    scanf("%d%d", &n, &k);
    //for (int i = 0; i < 20; i++) printf("%d ", cur[i]);
    //printf("%d", cur[1000]);
    int cnt = 0, i = 0;
    while (cnt < k && n-i >= 2){
        if (cur[n-i] == 1) {
            int a = n-i;
            if (cnt == 0) printf("%d",a);
            else printf("+%d",a);
            sum += a;
            cnt ++;
        }
        i ++;
    }
    printf("=%d", sum);
    return 0;
}