//移形换位
#include <stdio.h>
#include <string.h>
typedef struct person {
    char name[20];//����
    int age;//����
} Person;
void personSwap(Person *x, Person *y);
int main(){    
    Person a, b;    
    scanf("%s %d", a.name, &a.age);  
    scanf("%s %d", b.name, &b.age);  
    personSwap(&a, &b);    
    printf("%s %d\n",a.name, a.age);   
    printf("%s %d\n",b.name, b.age);
    return 0;
}
void personSwap(Person *x, Person *y){
    Person temp;
    temp = *x;
    *x = *y;
    *y = temp;
}
