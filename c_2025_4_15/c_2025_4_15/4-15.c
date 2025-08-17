#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
//int main() 
//{
//	int a ;
//	int b ;
//	int c ;
//	//for (a = 1;a <= 100;a++)
//	//{
//	//	if(a%3==0)
//	//		printf("%d ", a);
//	//}
//	scanf("%d%d%d",&a,&b,&c);
//	if (a >= b && a >= c)
//	{
//		if (b > c)
//			printf("%d %d %d", a, b, c);
//		else
//			printf("%d %d %d", a, c, b);
//	}
//	else if(b>=a&&b>=c)
//	{
//		if (a > c)
//			printf("%d %d %d", b, a, c);
//		else
//			printf("%d %d %d", b, c, a);
//
//	}
//	else if (c >= a, c >= b)
//	{
//		if (b > a)
//			printf("%d %d %d", c, b, a);
//		else
//			printf("%d %d %d", c, a, b);
//	}
//
//		
//
//
//
//
//	return 0;
//}
//
//int main()
//{
//	int a, b,c;
//	for (a = 1;a <= 9;a++)
//	{
//		for (c = 1;c <= 9;c++)
//		{
//			b = a * c,
//				printf("%d=%d*%d\n", b, a, c);
//		}printf("\n");
//	}
//	return 0;
//}
int main()
{
	int a ,b;
	double c = 0.0;
	for (int a = 1;a <= 100;a++)
	{
		if (a % 2== 1)
			b = 1;
		else
			b = -1;
		c +=(double)b /a;
		
	}
	printf("%lf\n", c);
	return 0;
}
