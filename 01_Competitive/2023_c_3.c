#include<stdio.h>
#include<string.h>
int main()
{
    char s[10];
    scanf("%s", s);
    if (strcmp(s,"Excellent")==0) printf("A");
    else if (strcmp(s,"Good")==0) printf("B");
    else if (strcmp(s,"Medium")==0) printf("C");
    else if (strcmp(s,"Pass")==0) printf("D");
    else if (strcmp(s,"Fail")==0) printf("E");
    else if (strcmp(s,"A")==0) printf("Excellent");
    else if (strcmp(s,"B")==0) printf("Good");
    else if (strcmp(s,"C")==0) printf("Medium");
    else if (strcmp(s,"D")==0) printf("Pass");
    else if (strcmp(s,"E")==0) printf("Fail");
    else printf("Error");
    printf("\n");
    return 0;
}