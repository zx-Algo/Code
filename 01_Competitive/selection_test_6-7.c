//消消乐
#include<stdio.h>
int main()
{
    int arr1[1005];
    int del;
    int j = 0,i = 0;
    char ch;
    while (scanf("%c", &ch) != EOF && ch != '\n'){
        arr1[j] = (int)ch;
        if (i == 0){
            del = arr1[j];
            j++;
        }else {
            if (arr1[j] == del){
                j --;
                if (j >= 1)
                    del = arr1[j - 1];
                else
                    del = 0;
            }else {
                del = arr1[j];
                j++;
                }
        }
        i++;
    }
    printf("%d\n", j);
    if (j == 0)
        printf("EMPTY");
    for (int i =0;i < j; i++){
        printf("%c", (char)arr1[i]);
    }
    return 0;
  }
