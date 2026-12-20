#include <stdio.h>

int main() {
    int w,n;
    scanf("%d %d", &w, &n);
    int ans = (w + n - 1) % 7 + 1;
    printf("%d\n", ans);

    return 0;
}