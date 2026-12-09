//еп╤оиохЩ╫г╬ьуС
#include<stdio.h>
int main()
{
    int T;
    scanf("%d", &T);
    while (T --){
        int n;
        scanf("%d", &n);
        int flag = 1;
        for (int i = 0;i < n; i++){
            for (int j = 0;j < n; j++){
                int a;
                scanf("%d", &a);
                if (j < i && a != 0){
                    flag = 0;
                    break;
                }
            }
            if (flag == 0)
                break;
        }
        if (flag)
            printf("YES\n");
        else printf("NO\n");
    }
    return 0;
}
