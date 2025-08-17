#define _CRT_SECURE_NO_WARNINGS 
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
//判断三角形
int main() {
    int a = 0;
    int b = 0;
    int c = 0;
    while ((scanf("%d %d %d", &a, &b, &c)) != EOF) {
        if (a + b > c && a + c > b && b + c > a) {
            if (a == b && b == c) {
                printf("Equilateral triangle!\n");
            }
            else if (a == c || a == b || b == c) {
                printf("Isosceles triangle!\n");
            }
            else {
                printf("Ordinary triangle!\n");
            }
        }
        else {
            printf("Not a triangle!\n");
        }
    }
    return 0;
}
//猜数字
void game()
{
	int c = (rand() % 100) + 1;
	int guss = 0;
	while(guss!=c)
	{
		printf("请输入要猜的数字：\n");
		scanf("%d", &guss);
		if (guss > c)
	    {
		   printf("猜的数字大了\n");
		}
		else if (guss < c)
			printf("猜的数字小了\n");
		else
			printf("恭喜你猜对了\n");
	}
}
void menu()
{
	printf("****************************\n");
	printf("********1.play *************\n");
	printf("********0.exit *************\n");
	printf("****************************\n");
}
int main()
{
	int input = 0;
	int a = 0;
	time(NULL);
	srand(time);
	do
	{
		menu();
		
		printf("请选择<\n");
		scanf("%d", &input);
		switch(input)
		{
		case 1:
			game();
			break;
		case 0:
			break;
		default:
			printf("输入错误，请重新输入\n");
		}
	} while (input);
	return 0;
}
//判断最大公约数
int Judg(int x,int y)
{
	while (x % y != 0)
	{
		int temp = x % y;
		x = y;
		y = temp;
	}
		return y;
}
int main()
{
	int a = 0;
	int b = 0;
	scanf("%d%d", &a, &b);
	int ret=Judg(a, b);
	printf("%d\n", ret);
	return 0;
}
//打印矩形*框
int main() {
    int n = 0;
    while ((scanf("%d", &n)) != EOF) {
        int i = 0;
        for (i = 0; i < n; i++) {

            int j = 0;
            for (j = 0; j < n; j++) {
                if (i == 0 || i == n - 1 || j == 0 || j == n - 1) {
                    printf("* ");

                }
                else {
                    printf("  ");
                }
            }
            printf("\n");
        }
    }
    return 0;
}