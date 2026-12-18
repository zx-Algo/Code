//求叠数(递归)
long long Redup(int n, int d){
    if (n == 0 || d == 0)
        return 0;
    if (n == 1)
        return d;
    return Redup(n-1,d) * 10 + d;
}