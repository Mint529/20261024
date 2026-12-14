#include<stdio.h>
int main()
{
	char s[100];
	int i = 0;
	printf("输入密文:");
	gets(s);
	printf("密文:%s\n原文:", s);
	while (s[i] != '\0')
	{
		if (s[i] >= 'A' && s[i] <= 'Z')
			s[i] = 'A' + 'Z' - s[i];
		else if (s[i] >= 'a' && s[i] <= 'z')
			s[i] = 'a' + 'z' - s[i];
		putchar(s[i]);
		i++;
	}
	return 0;
}