int Count_Digit (  int a[ ][10 ],  int m,int n,int x ){
    printf("they are ");
    int cnt = 0;
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            int ar = a[i][j] % 10;
            if (ar == x){
                cnt ++;
                printf("%d,", a[i][j]);
            }
        }
    }
    return cnt;
}