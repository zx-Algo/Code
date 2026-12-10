#include<stdio.h> 
int day_of_year(int year, int month, int day);
int main(void) 
{ 
int year,month,day; 
scanf("%d%d%d",&year,&month,&day); 
printf("%d",day_of_year(year,month,day));
return 0;
}

int day_of_year(int year, int month, int day){
    int year_day = 0;
    int Month[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0){
        Month[1] = 29;
    }
    for (int i = 0;i < month-1; i++){
        year_day += Month[i];
    }
    year_day += day;
    return year_day;
}