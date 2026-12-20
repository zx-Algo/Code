#include <stdio.h>

void ans(int *p, int *q, int n){
    *p = 1189;
    *q = 841;
    int x = 1189, y = 841;
    for (int i = 0; i < n; i++){
        if (x > y)
            x /= 2;
        else y /= 2;
    }
    *p = x>y?x:y;
    *q = x>y?y:x;
}
int main() {
    int n;
    getchar();
    scanf("%d", &n);
    int len,wide;
    ans(&len, &wide, n);
    printf("%d\n", len);
    printf("%d\n", wide);

    return 0;
}