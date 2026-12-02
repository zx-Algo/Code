#include<stdio.h>
int main()
{
	char s[100];
	scanf("%s", s);
	char *p = s;
	char *q = s;
	while (*p != '\0'){
		p ++;
	}
	p -= 1;
	while(q < p){
		if (*q != *p){
			break;
		}
		q ++;
		p --;
	}
	if (q - p == 0||q - p == 1)
		printf("yes");
	else printf("no");
	return 0;
}
