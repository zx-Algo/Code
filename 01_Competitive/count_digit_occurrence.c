//统计个位数字
int Count_Digit ( const int N, const int D ){
    int cnt = 0;
    int a;
    if (N < 0)
        a = -N;
    else a = N;
    do {
        int m = a % 10;
        if (D == m)
            cnt ++;
        a /= 10;
    }while(a);
    return cnt;
}