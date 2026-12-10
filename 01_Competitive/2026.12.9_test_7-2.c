#include<stdio.h>
void strcopy(char *str1,char *str2,int m);
int main()
{ int i,m;
 char *p1,*p2,str1[80],str2[80];
 p1=str1; p2=str2;
 fgets(p1,sizeof(str1),stdin); 
 scanf("%d",&m);
 strcopy(str1,str2,m);
 puts(p1);puts(p2);
 return 0;
}

void strcopy(char *str1,char *str2,int m){
    char *p = str1;
    p += m - 1;
    while (*p != '\0'){
        *str2 = *p;
        p ++;
        str2 ++;
    }
    *str2 = '\0';
}