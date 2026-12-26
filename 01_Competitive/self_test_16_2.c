#include<stdio.h>
#define MAX 100005
int num[MAX];
int first[MAX];
int cnt[MAX];
int main()
{
    int n;
    scanf("%d", &n);
    for (int i = 0;i < n; i++){
        scanf("%d", &cnt[i]);
        if (num[cnt[i]] == 0) first[cnt[i]] = i;
        num[cnt[i]] ++;
    }
    int ans = n;
    for (int i = 0; i < MAX; i++){
        if (num[i] == 1) ans = first[i] > ans ? ans : first[i];
    }
    if (ans == n) printf("None");
    else printf("%d", cnt[ans]);
    return 0;
}