//使用函数统计指定数字的个数
int CountDigit( int number, int digit ){
    if (number < 0)
        number *= -1;
    int cnt = 0;
    do {
        int m = number % 10;
        if (m == digit)
            cnt ++;
        number /= 10;
    }while (number);
    return cnt;
}