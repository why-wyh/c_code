#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int add(int x, int y)
{
	return x + y;
}

void test(int(*pf)(int x, int y))
{
	int a = 10;
	int b = 1;
	int c = 0;
	c=pf(a, b);
	printf("%d", c);
}
int main()
{
	test(add);
	return 0;
}
int add(int x,int y)
{
	return x + y;
}
int sub(int x, int y)
{
	return x-y;
}
int mul(int x, int y)
{
	return x * y;
}
int div(int x, int y)
{
	return x / y;
}
menu()
{
	printf("************************\n");
	printf("*****1.add 2.sub********\n");
	printf("*****3.mui 4.div********\n");
	printf("*******0.exit***********\n");
}

int main()//第一次计算器
{
	int x = 0;
	int y = 0;
	int r = 0;
	int (*p_arr[5])(int, int) = { 0,add,sub,mul,div };
	int input = 0;
	do
	{
		menu();
		printf("请选择：\n");
		scanf("%d", &input);

		switch (input)
		{
		case 1:
			printf("请输入两个操作数\n");
			scanf("%d%d", &x, &y);
			r = p_arr[input](x, y);
			printf("%d\n", r);
			break;
		case 2:
			printf("请输入两个操作数\n");
			scanf("%d%d", &x, &y);
			r=p_arr[input](x, y);
			printf("%d\n", r);
			break;
		case 3:
			printf("请输入两个操作数\n");
			scanf("%d%d", &x, &y);
			r=p_arr[input](x, y);
			printf("%d\n", r);
			break;
		case 4:
			printf("请输入两个操作数\n");
			scanf("%d%d", &x, &y);
			r=p_arr[input](x, y);
			printf("%d\n", r);
			break;
		case 0:
			printf("退出计算器\n");
			break;
		default:
			printf("选择错误请重新选择\n");
			break;
		}
	}
	while (input);
	
	
	return 0;
}
int main()//优化后的计算器
{
	int x = 0;
	int y = 0;
	int r = 0;
	int input = 0;
	do
	{
		menu();
		int (*parr[5])(int, int) = { NULL,add,sub,mul,div };
		printf("请选择:\n");
		scanf("%d", &input);
		if (input == 0)
		{
			printf("退出计算器\n");
			break;
		}
		else if (input == 1 || input == 2 || input == 3 || input == 4)
		{
			printf("请输入操作数：\n");
			scanf("%d%d", &x, &y);
			r = parr[input](x, y);
			printf("%d\n", r);
		}
		else
		{
			printf("选择错误请重新选择\n");
			
		}

	} while (input);
	return 0;
}