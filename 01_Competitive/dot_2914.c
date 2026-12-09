//铺地毯
#include<stdio.h>
struct Carpet{
    int a;
    int b;
    int g;
    int k;
}s[10005];
int main()
{
    int n;
    scanf("%d", &n);
    for (int i = 0;i < n; i++){
        scanf("%d %d %d %d", &s[i].a, &s[i].b, &s[i].g, &s[i].k);
    }
    int x,y;
    scanf("%d %d", &x, &y);
    int ans = -1;
    for (int i = 0;i < n; i++){
        if (x <= s[i].a+s[i].g && x >= s[i].a){
            if (y <= s[i].b+s[i].k && y >= s[i].b){
                ans = i+1;
            }
        }
    }
    printf("%d", ans);
    return 0;
}