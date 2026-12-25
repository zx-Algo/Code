#include<stdio.h>
#define MAX 100005
int num[MAX];
int cnt[MAX];
int lower_bound(int arr[],int n,int target){
    int left = 0, right = n;
    while (left < right){
        int mid = left + (right - left) / 2;
        if (arr[mid] >= target) right = mid;
        else left = mid + 1;
    }
    return left;
}
int main()
{
    int n;
    scanf("%d", &n);
    for (int i = 0;i < n; i++){
        scanf("%d", &cnt[i]);
        num[cnt[i]] ++;
    }
    int ans = n;
    for (int i = 0; i < MAX; i++){
        if (num[i] == 1){
            int pos = lower_bound(cnt,n,i);
            ans = pos < ans ? pos : ans;
        }
    }
    if (ans == n) printf("None");
    else printf("%d", cnt[ans]);
    return 0;
}