#include<stdio.h>
int main() 
{
	char ch;
	int i = 0, num = 0, space = 0, other = 0;
	printf("输入一行字符:");
	while ((ch = getchar()) != '\n')
	{
		if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
			i++;
		else if (ch >= '0' && ch <= '9')
			num++;
		else if (ch == ' ')
			space++;
		else
			other++;
	}
	printf("字母:%d\n数字:%d\n空格:%d\n其他数字:%d\n", i, num, space, other);
	return 0;
}