//整数去重
#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int temp[20005];
    for (int i = 0;i < n; i++){
        scanf("%d", &temp[i]);
        int flag = 1;
        for (int j = 0;j < i; j++){
            if(temp[i] == temp[j]){
                flag = 0;
                break;
            }
        }
        if (flag)
            printf("%d ", temp[i]);
    }
    return 0;
}