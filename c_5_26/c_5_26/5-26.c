#include "game.h"
int main()
{
	int input;
	do {

		menu();
		printf("请输入<\n");
		scanf("%d", &input);
		switch (input)
		{

		case 1:

			printf("开始游戏\n");
			game();
			break;

		case 0:
			printf("退出游戏\n");
		default:
			printf("输入错误重新输入\n");

		}

	} while (input);

}
