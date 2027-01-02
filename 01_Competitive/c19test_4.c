#include<stdio.h>
#include<string.h>
//算出a的两倍，倒序存在字符串b
void a2(char b[], char a[], int n){
    for (int i = 0; i < n; i++){
        int p = a[n-i-1] - '0';
        int m = p * 2;
        if (m >= 10) {
            b[i] += m % 10;
            b[i+1] += m / 10;
        }else b[i] += m;
    }
}
int main()
{
    char a[51];
    scanf("%s", a);
    int num[10] = {0};                                  //记录数a中出现的数的数组
    int n = strlen(a);
    for (int i = 0;i < n; i++) num[a[i]-'0'] = 1;//'\0' //标记数a中出现的数
    char b[52];                                         //存a的两倍
    for (int i = 0; i < 52; i++) b[i] = '0';            //把b初始化
    a2(b,a,n);
    if (b[n] != '0') n++;                               //数a最高位进了一位，b的长度加一
    for (int i = 0; i < n; i++) {
        if (num[b[i] - '0'] == 0){
            printf("No\n");
            for (int i = n-1; i >= 0; i--) putchar(b[i]);
            putchar('\n');
            return 0;
        }
    }
    printf("Yes\n");
    for (int i = n-1; i >= 0; i--) putchar(b[i]);
    putchar('\n');
    return 0;
}
