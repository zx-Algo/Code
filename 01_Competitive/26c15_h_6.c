//求a+b的各位数字之和
int sumDigits(int a, int b){
    if (a < 0 || b < 0)
        return -1;
    long long m = a + b;
    int sum = 0;
    do {
        int n = m % 10;
        sum += n;
        m /= 10;
    }while (m);
    return sum;
}