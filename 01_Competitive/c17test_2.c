//结构体找最值下标
#include<stdio.h>
#include<string.h>
struct book{
    char name[50];
    double price;
}books[20];
int main()
{
    int n;
    scanf("%d", &n);
    getchar();
    double maxn, minn;
    int mm = 0, nn = 0;
    for (int i = 0; i < n; i++){
        fgets(books[i].name,sizeof(books[i].name),stdin);
        books[i].name[strcspn(books[i].name,"\n")] = '\0';
        scanf("%lf", &books[i].price);
        getchar();
        if (i == 0){
            maxn = minn = books[i].price;
        }else {
            if (maxn < books[i].price){
                maxn = books[i].price;
                mm = i;
            }
            if (minn > books[i].price){
                minn = books[i].price;
                nn = i;
            }
        }
    }
    printf("%.2f, %s\n", books[mm].price, books[mm].name);
    printf("%.2f, %s\n", books[nn].price, books[nn].name);
    return 0;
}