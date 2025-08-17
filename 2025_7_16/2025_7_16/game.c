#define _CRT_SECURE_NO_WARNINGS
#include "game.h"
void Initboard(char board[cols][rows], int r, int c, char set)
{
	int x = 0;
	int y = 0;
	for (x = 0;x <r; x++)
	{
		for (y = 0;y <c;y++)
		{

			board [x][y] = set;
		}
	}
}
void Displayboard(char board[rows][cols], int r, int c)
{
	int x = 0;
	int y = 0;
	printf("------扫雷------\n");
	for (x = 0;x <= col;x++)
	{
		printf("%d ", x);
	}
	printf("\n");
	for (x = 1;x <= r;x++)
	{
		printf("%d ", x);
		for (y = 1;y <= c;y++)
		{
			printf("%c ", board[x][y]);

		}
		printf("\n");
	}

}
void set_mine(char board[rows][cols], int r, int c)
{
	int x = 0;
	int y = 0;
	int count = EASY_count;
	while (count)
	{
		int x = rand() % r + 1;
		int y = rand() % c + 1;
		if (board[x][y] == '0')
		{
			board[x][y] = '1';
			count--;
		}
	}
}
int Get_mine(char mine[rows][cols], int x, int y)
{
	int i = 0;
	int j = 0;
	int c = 0;
	for (i = -1;i < 1;i++)
	{
		for (j = -1;j < 1;j++)
		{

			if (mine[x + i][y + j] == '1')
			{
				c++;
			}
		}
	 }
	return c;
}
void Find_mine(char mine[rows][cols],char show[rows][cols], int r, int c)
{
	int win = 0;
	int x = 0;
	int y = 0;
	while (win<row*col-EASY_count)
	{
		printf("请输入要排查的坐标\n");
		scanf("%d%d", &x, &y);
		if (x >= 1 && x <= c && y >= 1 && y <= r)
		{
			if (mine[x][y] == '1')
			{
				printf("很遗憾，排雷失败");
				Displayboard(mine, row, col);
				break;
			}
			else
			{
				if (show[x][y] = '*')
				{
					int c = Get_mine(mine, x, y);
					show[x][y] = c + '0';
					Displayboard(show, row, col);
					win++;
				}
				else
				{

					printf("该位置已经被排查过\n");
				}
			}

		}
		else
		{
			printf("输入坐标非法\n");
		}
	}
	if (win == row * col - EASY_count)
	{
		printf("恭喜你完成挑战\n");
	}
	
}