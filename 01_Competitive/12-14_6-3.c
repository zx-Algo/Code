#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int grade[105];
    int max = 0;
    for (int i = 0; i < n; i++){
        scanf("%d", &grade[i]);
        max = max>grade[i]?max:grade[i];
    }
    printf("%d\n", max);
    for (int i = 0; i < n; i++){
        if (grade[i] == max)
            printf("%d ", i+1);
    }
    printf("\n");
    return 0;
}