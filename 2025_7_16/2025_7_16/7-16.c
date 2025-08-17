#define _CRT_SECURE_NO_WARNINGS
#include "game.h"

void menm()
{
	printf("*****************\n");
	printf("******1.play*****\n");
	printf("******0.exit*****\n");
	printf("*****************\n");

}
void game()
{
	char mine[rows][cols] = { 0 };
	char show[rows][cols] = { 0 };
	Initboard(mine, rows, cols,'0');
	Initboard(show, rows, cols,'*');
	set_mine(mine, row, col);
	Displayboard(mine, row, col);
	Displayboard(show, row, col);
	Find_mine(mine, show, row, col);
	/*Displayboard(mine, row, col);*/
}



int main()
{
	srand((unsigned int)time(NULL));
	int input = 0;
	do
	{
		menm();
		printf("请选择：\n");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
			game();
			break;
		case 0:
			printf("退出游戏\n");
			break;
		default:
			printf("选择错误\n");
			break;
		}
	} while (input);
	return 0;
}