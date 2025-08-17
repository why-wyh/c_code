#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
int main()//遍历
{
	int arr[10] = { 0 };//10可随时更改
	int sz = sizeof(arr) / sizeof(arr[0]);//取下标sz是下标加一
	int i = 0;
	for (i = 0;i < sz;i++)//循环将数放入数组
	{

		scanf("%d", &arr[i]);
	}
	int max = arr[0];//避免max值随着循环销毁
	for (i = 1;i < sz;i++)//找到数字
	{
		if (max < arr[i])
		{
			max = arr[i];
		}

	}
	printf("最大值是：%d", max);
	return 0;
}
int main()
{
	int a = 0;
	int b = 0;
	float c = 0;
	for (b = 1;b <= 100;b++)
	{
		if (b % 2 == 0)
		{
			a = -1;
		}
		else
		{
			a = 1;
		}
			c = c + (float)1 / (float)(a * b);
			

	}
	printf("%f", c);
	return 0;
}
int main()
{
	int n = 0;
	int num = 0;
	for (num = 1;num <= 100;num++)
	{
		if (num / 10 == 9)
		{
			n += 1;
		}
		if (num % 10 == 9)
		{
			n += 1;
		}
	}
	printf("%d", n);
	return 0;
}
int main()
{
	int num = 0;
	int Y = 0;
	for (num = 101;num <= 200;num += 2)
	{
		int flag = 1;
		for (Y = sqrt(num);Y > 1;Y--)
		{
			if (num % Y == 0)
			{
				flag = 0;
				break;
			}
		}
		if (flag == 1)
		{
			printf("%d\n", num);
		}
	}
	return 0;
}
int main()
{
	int i = 0;
	int n = 0;
	for (i = 1000;i <= 2000;i++)
	{
		if ((i % 4 == 0 && i % 100 != 0) || i % 400 == 0)
			n += 1;
		}
	printf("%d", n);
	return 0;
}
int main()
{
	int year = 0;
	int n = 0;
	if (year % 400 == 0)
	{
		n += 1;
	}
	if (year % 4 == 0)
	{
		if (year % 100 != 0)
		{
			n += 1;
		}
	}
	return 0;
}
