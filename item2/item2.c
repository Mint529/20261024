#include<stdio.h>
int main()
{
	int a[11], i, j, min, t, x, p;
	printf("请输入十个整数:\n");
	for(i = 0; i < 10; i++)
		scanf("%d", &a[i]);
	for(i = 0; i < 10; i++)
	{
		min = i;
		for(j = i + 1; j < 10; j++)
			if(a[j] < a[min])
				min = j;
		t = a[i];
		a[i] = a[min];
		a[min] = t;
	}
	printf("排序后的数组是:\n");
	for(i = 0; i < 10; i++)
		printf("%d ", a[i]);
	printf("\n请输入要插入的数字:");
	scanf("%d", &x);
	for(i = 0; i < 10; i++)
		if(a[i] > x)
			break;
	p = i;
	for(i = 10; i > p; i--)
		a[i] = a[i - 1];
	a[p] = x;
	printf("插入后的数组是:\n");
	for(i = 0; i < 11; i++)
		printf("%d ", a[i]);
	return 0;
}