#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++){
        int kind,grad;
        scanf("%d %d", &kind, &grad);
        double sum = 0;
        for (int i = 0; i < kind; i++){
            double price;
            int num;
            scanf("%lf %d", &price, &num);
            sum += price * num;
        }
        switch(grad){
            case 0:
            sum *= 1;
            break;
            case 1:
            sum *= 0.98;
            break;
            case 2:
            sum *= 0.95;
            break;
            case 3:
            sum *= 0.93;
            break;
            case 4:
            sum *= 0.90;
            break;
        }
        printf("%.2f\n", sum);
    }
    return 0;
}