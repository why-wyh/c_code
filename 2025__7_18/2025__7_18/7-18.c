#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int fac(int n)
{
	int ret = 0;
	if (n ==0)
	{
		return ret = 1;
	}
	else
	{
		int ret=fac(n - 1) * n;
		return ret;
	}
}
int main()
{
	int n = 0;
	scanf("%d", &n);
	int r=fac(n);
	printf("%d\n", r);
}
void print(int n)
{
	if (n %10==0)
		printf("%d", n);
	else {

		print(n / 10);
		printf("%d ", n % 10);
	}
	

}
int main()
{
	int n = 0;
	scanf("%d", &n);
	print(n);
	return 0;
}
int fib(int n)
{
	if (n < 3)
		return 1;
	return fib(n - 1) + fib (n - 2);

}
int main()
{
	int n = 0;
	scanf("%d", n);
	int r = fib(n);
	printf("%d", r);
	return 0;
}
int main()
{
	int n = 0;
	scanf("%d", n);
	while (n)
	{
		int a = 1;
		int b = 1;
		int c = a + b;
		b = a;
		c = b;
		n--;
	}
	return 0;
}