#include<stdio.h>
#include<stdlib.h>
int cmp(const void *a,const void *b);
long long lower_bound(long long arr[],int N,int target);
long long upper_bound(long long arr[],int N,int target);
int main()
{
    int N,C;
    scanf("%d %d", &N, &C);
    long long *am = (long long*)malloc(N*sizeof(long long));
    if (am == NULL)
        return -1;
    for (int i = 0; i < N; i++){
        scanf("%lld", &am[i]);
    }
    qsort(am,N,sizeof(long long),cmp);
    long long cnt = 0;
    for (int i = 0; i < N; i++){
        if (am[i] % C == 0 && am[i] != 0){
            int target = am[i] / C;
            long long p = upper_bound(am,N,target) - lower_bound(am,N,target);
            if (C == 1)
                cnt += p-1;
            else cnt += p;
        }
    }
    printf("%lld\n", cnt);
    free(am);
    return 0;
}
int cmp(const void *a,const void *b){
    long long x = *(long long *)a;
    long long y = *(long long *)b;
    if (x > y) return 1;
    if (x < y) return -1;
    return 0;
}
long long lower_bound(long long arr[], int N, int target) {
    int left = 0, right = N;
    while (left < right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] >= target) {
            right = mid;
        } else {
            left = mid + 1;
        }
    }
    return left;
}
long long upper_bound(long long arr[], int N, int target) {
    int left = 0, right = N;
    while (left < right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] > target) {
            right = mid;
        } else {
            left = mid + 1;
        }
    }
    return left;
}