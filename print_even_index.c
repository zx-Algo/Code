#include<stdio.h>
int main()
{
	char s[100];
	scanf("%s", s);
	char *p = s;
	int cnt = 0;
	while (*p != '\0'){
		cnt ++;
		if (cnt % 2 == 0)
			printf("%c", *p);
		p ++;
	}
	return 0;
}
