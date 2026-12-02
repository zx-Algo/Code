#include<stdio.h>
int main()
{
	int n;
	scanf("%d", &n);
	char s[10005];
	scanf("%s", s);
	int cnt = 0;
	int i = 0,j = n-1;
	while(i<j){
		while(i<j && s[i]=='W') i++;
		while(i<j && s[j]=='R') j--;
		if (i<j){
			char t = s[i];
			s[i] = s[j];
			s[j] = t;
			cnt ++;
			i++;
			j--;
		}
	}
	printf("%d", cnt);
	return 0;
}
