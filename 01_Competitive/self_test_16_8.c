#include<stdio.h>
int main()
{
    int num[10];
    for (int i = 0;i < 9; i++) scanf("%d", &num[i]);
    int target;
    scanf("%d", &target);
    int left = 0, right = 9;
    while (left < right){
        int mid = left + (right - left)/2;
        if (num[mid] > target) right = mid;
        else left = mid + 1;
    }
    for (int i = 0; i < 9-left; i++){
        num[9-i] = num[8-i];
    }
    num[left] = target;
    for (int i = 0; i < 10; i++){
        printf("%d\n", num[i]);
    }
    //printf("%d", left);
    return 0;
}