#include <stdio.h>
#define MAX 20250412

int main() {
    int count = 0;
    int i;
    for ( i = 1; i <= MAX; i++){
        int cnt[10] = {0};
        int m = i;
        while (m){
            cnt[m%10] ++;
            m /= 10;
        }
        if (cnt[0] >= 1 && cnt[2] >= 2 && cnt[5] >= 1)
            count ++;
    }
    printf("%d\n", count);

    return 0;
}