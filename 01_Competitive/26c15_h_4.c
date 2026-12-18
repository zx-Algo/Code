double dfs(int cur, int n, double fac, double sum) {
    if (cur > n) {
        return sum;
    }
    fac *= cur;
    return dfs(cur + 1, n, fac, sum + fac);
}

double SumFac(int x) {
    if (x == 0) {
        return 1.0;
    }
    return dfs(1, x, 1.0, 1.0);
}