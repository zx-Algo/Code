//票数统计
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n,m;
    scanf("%d %d", &n, &m);
    int *result = (int*)malloc(m*sizeof(int));
    if (result == NULL)
        return -1;
    for (int i = 0; i < m; i++){
        result[i] = 0; 
    }
    for (int i = 0; i < n; i++){
        int a;
        scanf("%d", &a);
        result[a-1] ++;
    }
    for (int i = 0; i < m; i++){
        printf("%d ", result[i]);
    }
    printf("\n");
    free(result);
    return 0;
}