#include <stdio.h>
void bubbleSort(int a[],int n);
void outputData(int a[],int n);
int main()
{
    int n,a[20];
    scanf("%d",&n);
    for(int i=0;i<n;i++) scanf("%d",&a[i]);
    printf("原始序列：");
    outputData(a,n);
    bubbleSort(a,n);
    return 0;
}
void outputData(int a[],int n)
{
    for(int i=0;i<n;i++) printf("%d ",a[i]);
    printf("\n");
}
//冒泡排序
void bubbleSort(int a[],int n){
    if (n == 1)
        return;
    for (int i = 0; i < n - 1; i++){
        for (int j = 0; j < n - i -1; j++){
            if (a[j] > a[j+1]){
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
        printf("第%d趟排序结果：", i + 1);
        for (int  i = 0; i < n; i++) printf("%d ", a[i]);
        printf("\n");
    }
}