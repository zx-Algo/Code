#include<stdio.h>
int main()
{
	char ch;
	int cnt = 0;
    while(scanf("%c", &ch)==1){
		if (ch != ' ' && ch != '.'){
			cnt ++;
		}else {
			printf("%d ", cnt);
			cnt = 0;
		}
		if (ch == '.')
			break;
	}
	return 0;
}
