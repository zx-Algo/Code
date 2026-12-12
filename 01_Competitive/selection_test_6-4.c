//去重 & 选择排序
#include<stdio.h>
int main()
{
    int n;
    int aum[1005] = {0};
    scanf("%d", &n);
    int j = 0;
    for (int i = 0;i < n; i++){
        int flag = 1;
        int a;
        scanf("%d",&a);
        for (int k = j;k >= 0; k--){
            if (a == aum[k]){
                flag = 0;
                break;
            }
        }
        if (flag ==1 ){
            aum[j] = a;
            j ++;
        }
    }
    for (int i = 0;i < j; i++){
        for (int k = i+1;k < j; k++){
            if (aum[i] > aum[k]){
                int temp = aum[i];
                aum[i] = aum[k];
                aum[k] = temp;
            }
        }
    }
    printf("%d\n", j);
    for (int i = 0;i < j; i++){
        if (i == 0)
            printf("%d", aum[i]);
        else printf(" %d", aum[i]);
    }
    printf("\n");
    return 0;
}