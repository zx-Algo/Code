// 求一批正整数中最大的偶数
int fun( int a[ ], int n ){
    int m = 0;
    for (int i = 0;i < n; i++){
        if (a[i] % 2 == 0){
            m = m>a[i]?m:a[i];
        }
    }
    return m;
}