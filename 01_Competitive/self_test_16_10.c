int Count_Digit ( const int N, const int D ){
    int m = N;
    if (m < 0) m *= -1;
    int cnt = 0;
    do{
        int a = m % 10;
        if (a == D) cnt++;
        m /= 10;
    }while (m);
    return cnt;
}
