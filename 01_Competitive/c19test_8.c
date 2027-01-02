#include <stdio.h>
#include <string.h>

#define MAXS 10

void Shift( char s[] );

//void GetString( char s[] ); /* 实现细节在此不表 */

int main()
{
    char s[MAXS];

    scanf("%s", s);
    Shift(s);
    printf("%s\n", s);
  
    return 0; 
}

void Shift( char s[] ){
    char *p = &s[3];
    char c[3];
    for (int i = 0; i < 3; i++) c[i] = s[i];
    int slow = 0;
    while (*p != '\0'){
        s[slow++] = *p;
        p ++;
    }
    for (int i = 0; i < 3; i++) s[slow++] = c[i];
}