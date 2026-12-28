#include<stdio.h>
#define MINN (1LL << 62)
#define MAXN 3000
struct codn{
    int x;
    int y;
}XY[MAXN];
long long sqt(long long x){
    return x * x;
}
int main()
{
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++){
        scanf("%d %d", &XY[i].x, &XY[i].y);
    }
    long long min = MINN;
    int point1 = 0, point2 = 0;
    for (int i = 0; i < n; i++){
        for (int j = i + 1; j < n; j++){
            long long distance = sqt(XY[i].x - XY[j].x) + sqt(XY[i].y - XY[j].y);
            if (min > distance){
                min = distance;
                point1 = i + 1;
                point2 = j + 1;
            }
        }
    }
    printf("%d %d", point1, point2);
    return 0;
}