#include<stdio.h>
int main()
{
	char s[100];
	scanf("%s", s);
	char *p = s;
	while (*p != '\0'){
		if (*p > '0' - 1 && *p < '9' + 1){
			*p = '$';
		}
		printf("%c", *p);
		p ++;
	}
	return 0;
}
