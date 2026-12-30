// 多项式求值
double f( int n, double a[], double x ){
    double sum = 0;
    double m = 1.0;
    int i = 0;
    do {
        sum += m * a[i];
        m *= x;
        i ++;
    }while (i <= n);
    return sum;
}