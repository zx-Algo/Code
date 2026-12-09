//杨辉三角
#include<stdio.h>
int C ( int i, int j );
int main()
{
    int n;
    while(scanf("%d", &n) != EOF){
        for (int i = 0;i < n; i++){
            for (int j = 0;j < i+1; j++){
                printf("%d", C(i,j));
            }
            printf("\n");
        }
    }
    return 0;
}
int C ( int i, int j ){//C(i,j) = C(j-1,i-2)*i*(i-1)/j/(i-j)
        
}