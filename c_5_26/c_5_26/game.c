#include "game.h"
void menu()
{
	printf("************************\n");
	printf("******1.开始游戏********\n");
	printf("******0.退出游戏********\n");
	printf("************************\n");

}
void Initboard(char borad[ROWS][COLS],int row,int col,char ret)
{
	int x = 0;
	int y = 0;
	for (x = 0;x < row;x++);
	{
		for (y = 0;y < col;y++);
		{
			borad[x][y] = ret;
		}
	

	}


}
void Displayboard(char board[ROWS][COLS], int row, int col)
{
	int x = 0;
	int y = 0;
	printf("---------扫雷---------");
	for (x = 0;x <= row;x++);
	{
		printf(" %d", x);

	}
	printf("\n");
	for (x = 1; x <= row; x++)
	{
		printf(" %d", x);    //打印坐标提示列
		for (y = 1; y <= col; y++)
		{
			printf(" %c", board[x][y]);
		}
		printf("\n");
	}
	printf("---------------------\n");
}


void game()
{
	char mine[ROWS][COLS] = { 0 };
	char show[ROW][COL] = { 0 };
	Initboard(mine, ROWS, COLS, "0");
	Initboard(show, ROWS, COLS, "*");
	Displayboard(show, ROW, COL);

}

