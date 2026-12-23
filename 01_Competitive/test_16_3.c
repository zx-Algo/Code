#include<stdio.h>
int main()
{
    const int price = 100;
    for (int i = 0; i <= price; i++){
        if ((100 - 7 * i) % 4 == 0){
            int y = (price - 7 * i) / 4;
            int z = price - y - i;
            if ( z < 0 || y < 0) continue;
            printf("cock=%d,hen=%d,chicken=%d\n", i, y, z);
        }
    }
    return 0;
}