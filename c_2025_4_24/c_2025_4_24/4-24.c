#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void meum()
{
	printf("*************************\n");
	printf("**********1.开始*********\n");
	printf("**********0.退出*********\n");
	printf("*************************\n");

}
void game()
{
	int num = 0;
	int output = rand() % 100 + 1;
	printf("请猜数字\n");
	while (1)
	{
		scanf("%d", &num);
		if (num > output)
		{
			printf("猜的有点大\n");
		}
		else if (num < output)
		{
			printf("猜的有点小\n");
		}
		else
		{
			printf("恭喜你，成功通关\n");
			break;
		}
	}
}

int main()
{ 
	printf("游戏规则如下：\n系统将随机生成0-100之间的数，\n请根据提示猜测数字为多少\n");
	srand((unsigned int)time(NULL));
	int input = 0;
	do
	{
		
		meum();
		printf("请选择：>");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
		
			printf("猜数字游戏开始\n");
			game();
			break;
		
		case 0:
			printf("退出游戏\n");
			break;
		default:
			printf("输入错误,请重新输入\n");
			break;
		}

			  
	} while (input);

	

	
	return 0;
}