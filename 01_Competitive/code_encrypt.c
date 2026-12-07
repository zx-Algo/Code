//电码加密
#include <stdio.h>
# include <string.h>
# define MAXLINE 80
void encrypt ( char *s);
int main (void)
{
   char line [MAXLINE];
  
   gets(line);
   encrypt (line);
   printf ("%s\n", line);
     return 0;
}

void encrypt ( char *s){
    while (*s != '\0'){
        int m = *s - 'a' + 1;
        *s = 'a' + m % 26;
        s ++;
    }
}