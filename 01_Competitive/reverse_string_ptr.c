#include<stdio.h>
int main()
{
	char s[100];
	scanf("%s", s);
	char *p = s;
	while (*p != '\0'){
		p ++;
	}
	while(p != s){
		printf("%c",*(-- p));
	}
	return 0;
}
