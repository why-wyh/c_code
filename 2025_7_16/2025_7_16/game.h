#pragma once
#include <stdio.h>
#include <time.h>
#define row 9
#define col 9
#define rows row+2
#define cols col+2
#define EASY_count 10
//void set_arr(char, int);
//void p_arr(char, int);
void Initboard(char board[rows][cols], int r, int c, char set);
void Displayboard(char board[rows][cols], int r, int c);
void set_mine(char board[rows][cols], int r, int c);

void Find_mine(char mine[rows][cols],char show[rows][cols], int r, int c);