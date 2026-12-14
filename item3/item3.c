#include <stdio.h>
int main() 
{
	int a[3][3];
	int i, j, k;
	printf("输入一个3*3的矩阵:\n");
	for(i=0; i<3; i++) {
		for(j=0; j<3; j++)
		{
			scanf("%d", &a[i][j]);
		}
	}
	printf("原矩阵:\n");
	for(i=0; i<3; i++) 
	{
		for(j=0; j<3; j++)
		{
			printf("%d ", a[i][j]);
		}
		printf("\n");
	}
	for(i=0; i<3; i++) {
		for(j=i+1; j<3; j++) {
			int temp = a[i][j];
			a[i][j] = a[j][i];
			a[j][i] = temp;
		}
	}
	printf("转置矩阵:\n");
	for(i=0; i<3; i++) 
	{
		for(j=0; j<3; j++) 
		{
			printf("%d ", a[i][j]);
		}
		printf("\n");
	}
	return 0;
}
