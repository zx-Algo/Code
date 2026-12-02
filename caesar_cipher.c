#include<stdio.h>
#define P 26
int main()
{
	int n;
	scanf("%d", &n);
	char ch;
	getchar();//吸收多余字符
	while (scanf("%c", &ch) != EOF){
		if (ch >= 'a' && ch <= 'z'){
			int m = ch - 'a';
			m = (m + n % P +P) % P;//核心思想
			ch = 'a' + m;
		}else if (ch >= 'A' && ch <= 'Z'){
			int m = ch - 'A';
			m = (m + n % P +P) % P;
			ch = 'A' + m;
		}
		putchar(ch);//输出字符
	}
	printf("\n");
	return 0;
}
