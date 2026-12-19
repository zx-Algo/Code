//使用选择法将数组中的整数按由小到大排序
#include<stdio.h>
#define MAX 10
int num[MAX];
int main()
{
    for (int i = 0; i < MAX; i++) scanf("%d", &num[i]);
    for (int i = 0; i < MAX - 1; i++){
        int k = i;
        for(int j = i + 1; j < MAX; j++){
            if (num[j] > num[k]){
                k = j;
            }
        }
        int temp = num[i];
        num[i] = num[k];
        num[k] = temp;
    }
    for (int i = 0; i < MAX; i++) printf("%5d", num[i]);
    return 0;
}