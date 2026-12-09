//数组区段的最大最小值
#include <stdio.h>
void sublistMaxMin ( int* from, int* to, int* max, int* min );
int main()
{
    int list[1000];
    int len=0;
    int from, to, max, min;
    scanf("%d", &len);
    int i;
    for(i=0; i<len; i++){
        scanf("%d", &list[i]);
    }
    scanf("%d%d", &from, &to);
    sublistMaxMin(list+from, list+to, &max, &min);
    printf("list[%d-%d]: max = %d, min = %d\n", from, to, max, min);
    return 0;
}
void sublistMaxMin ( int* from, int* to, int* max,int* min ){
    int first = 1;
    while (from <= to){
        if (first == 1){
            *max = *min = *from;
            first = 0;
        }else {
            *max = *max>*from?*max:*from;
            *min = *min>*from?*from:*min;
        }
        from ++;
    }
}
