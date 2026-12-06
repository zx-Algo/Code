//输出等腰杨辉三角_6行
#include<stdio.h>
int C(int i,int k);
int main()
{
    int const m = 6;
    for (int i = 0;i < m; i++){
        for (int s = 0; s < (m - 1 - i) * 2; s++) {
            putchar(' ');
        }
        for (int k = 0;k < i+1; k++){
            printf("%4d", C(i,k));
        }
        putchar('\n');
    }
    return 0;
}
int C(int i,int k){
    if (k == 0 || k == i)
        return 1;
    return C(i-1,k-1) + C(i-1,k);
}



/*题目给的输出
           1
         1   1
       1   2   1
     1   3   3   1
   1   4   6   4   1
 1   5   10  10  5   1
*/