#include<stdio.h>
#define MAX 200005
int prime[MAX];
long long pref[MAX];
void is_prime(int arr[]){
    arr[0] = 0,arr[1] = 0;
    for (int i = 2; i < MAX; i++){
        arr[i] = 1;
    }
    for (int i = 2; i < MAX/i; i++){
        if (arr[i] == 1 ){
            for (int j = i*i; j < MAX; j+=i){
                arr[j] = 0;
            }
        }
    }
}

int main() {
    is_prime(prime);
    int n;
    scanf("%d", &n);
    pref[0] = 0;
    for (int i = 1; i < n; i++){
        long long x;
        scanf("%lld", &x);
        pref[i] = pref[i-1] + x;
    }
    long long ans = -(1LL << 60);
    for (int len = 2;len <= n; len++){
        if (!prime[len]) continue;
        for (int i = 0; i + len <= n; i++){
            long long sum = pref[i + len] - pref[i];
            if (sum > ans)
                ans = sum;
        }
    }
    printf("%lld", ans);
    return 0;
}