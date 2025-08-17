#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
//int main()
//{
//	int n;
//	scanf("%d", &n);
//	char arr[n];
//
//	return 0;
//}
//int main()
//{
//	int a, b;
//	
//	for (a = 1;a < 9;a++)
//	{
//		for (b = 1;b < 9;b++)
//		{
//			
//			printf("%d*%d=%2d\n", a, b, a*b);
//		}
//		printf("\n");
//	}
//
//	return 0;
//}
////#include<stdio.h>
////int main()
////{
//	int i, j;
//
//	for (i = 1;i <= 9;i++)
//	{
//		for (j = 1;j <= 9;j++)
//		{
//			printf("%d*%d=%2d\t", i, j, i * j);
//		}
//		printf("\n");
//	}
//	return 0;
//}
int main()
{
	int i=0;
	int num[10] = { 0 };
	
	int sz = sizeof(num) / sizeof(num[0]);
	for (i = 0;i <sz;i++)
	{
		scanf("%d", &num[i]);
	}
	int max = num[0];
	for (i=1;i < sz;i++)
	{
		if (num[i] > max)
		{
			max = num[i];
		}
	}
	printf("最大值是：%d", max);

	


	return 0;
}