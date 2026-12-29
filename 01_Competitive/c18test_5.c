//找完数
#include<stdio.h>
int hs(int n, int cur[], int *p){
    int sum = 0, j = 0;
    for (int i = 1; i < n; i++){
        if (n % i == 0){
            sum += i;
            cur[j++] = i;
        }
    }
    *p = j;
    return sum;
}
void print(int n, int cur[], int p){
    printf("%d = %d", n, cur[0]);
    for (int i = 1; i < p; i++){
        printf(" + %d", cur[i]);
    }
    printf("\n");
}
int main()
{
    int m,n;
    scanf("%d%d", &m, &n);
    int cnt = 0;
    for (int i = m; i <= n; i++){
        int cur[2000] = {0};
        int p;
        int sum = hs(i,cur,&p);
        if (sum == i) {
            print(i,cur,p);
            cnt = 1;
        }
    }
    if (cnt == 0) printf("None");
    return 0;
}