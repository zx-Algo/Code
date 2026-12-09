//最长平台
#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int num[10000] = {0};
    int m;
    int j = 0;
    for (int i = 0;i < n; i++){
        int a;
        scanf("%d" ,&a);
        if (i == 0)
            m = a;
        else if (m == a){
            num[j] ++;
        }else if(m != a){
            m = a;
            j ++;
        }
    }
    int max;
    for (int i = 0;i < j; i++){
        if (i == 0)
            max = num[i];
        else {
            max = max>num[i]?max:num[i];
        }
    }
    printf("%d", max+1);
    return 0;
}