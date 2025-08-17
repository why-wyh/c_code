#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int add(int x, int y)
{
	return x + y;
}
int main()
{
	int (*pf)(int, int) = &add;//返回类型 地址 （参数）
	int r = (*pf)(110, 20);
	printf("%d", r);
	return 0;
}
int main()
{
	typedef  int* pint;
	pint p1, p2, p3;
	int a = 1;
	int b = 2;
	int c = 3;
	p1 = &a;
	p2 = &b;
	p3 = &c;
	printf("%p\n%p\n%p\n", p1, p2, p3);
	return 0;
}
int add(int x, int y)
{
	return x + y;
}
int sub(int x, int y)
{
	return x - y;
}
int mul(int x, int y)
{
	return x * y;
}
int div(int x, int y)
{
	return x / y;
}
void menu()
{
	printf("***************************\n");
	printf("*****1. add 2.sub**********\n");
	printf("*****3. mul 4.div**********\n");
	printf("******0. exit**************\n");

}
int test(int (*parr)(int,int))//回调函数
{
	int x = 0;
	int y = 0;
	printf("请输入两个操作数\n");
	scanf("%d%d", &x, &y);
	return (*parr)(x, y);
}
int main()
{
	
	int input = 0;
	int (*parr[5]) (int, int) = { NULL,add,sub,mul,div };
	do
	{
		menu();
		printf("请选择：\n");
		scanf("%d", &input);
		if (input == 0)
			printf("退出计算器\n");
		else if (input >= 1 && input <= 4)
		{
			
			int r=test(parr[input]);
			printf("%d\n", r);
		}
		else
			printf("输入错误，请重新输入\n");
		
	} while (input);
	return 0;
}