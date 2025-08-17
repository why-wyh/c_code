#define _CRT_SECURE_NO_WARNINGS
#include "practice.h"

int main()
{
	int b = 0;
	int a = 0;
	int c = 0;
	scanf("%d", &a);
	scanf("%d", &b);

	c =add(a, b);
	printf("%d\n", c);
	return 0;
}