#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
int fac(int n)
{
	if (n == 1)
		return 1;
	else if (n % 2 == 0)
		return n + fac(n / 2);
	else if (n % 2 == 1)
		return n - 1 + fac(n + 1);
 }
int main()
{
	int a = 0;
	printf("请输入初始的钱数：\n");
	scanf("%d", &a);
	int ret = fac(a);
	printf("%d\n", ret);
	return 0;
}
int print(int n)
{
    if (n < 1 || n % 2 == 0) {
        printf("请输入一个大于0的奇数。\n");
        return -1;
    }
    int mid = n / 2;
    for (int i = 0; i < n; i++)
    {
        int stars = i <= mid ? (2 * i + 1) : (2 * (n - i - 1) + 1);
        int spaces = (n - stars) / 2;
        for (int j = 0; j < spaces; j++) printf(" ");
        for (int j = 0; j < stars; j++) printf("*");
        printf("\n");
    }
    return 0;
}

int main()
{
    int len = 35;
    print(len);
    return 0;
}
int my_fun(int n)
{
	int count = 1;
	while (n / 10)
	{
		count++;
		n /= 10;
	}
	return count;
}
int main()
{
	int a = 0;
	for(a=1;a<100000;a++)
	{
		int temp = a;
		int num = my_fun(a);
		int i = 0;
		int sum = 0;
		for (i = 1; i <= num; i++)
		{
			int ret = 1;
			int j = num;
			ret = (int)pow(temp % 10 , num);
			sum += ret;
			temp /=10;
		}
		if (sum == a)
		{
			printf("%d ", a);
		}
	}
	return 0;
}
int main()
{
	int a = 0;
	int i = 0;
	scanf("%d", &a);
	int sn = a;
	int temp = a;
	for (i = 1; i <5; i++)
	{
		temp *= 10;
		sn += temp+a;
	}
	printf("%d", sn);
	return 0;
}
 int fib(int n)
{
	if (n < 3)
		return 1;
	else
		return fib(n - 1) + fib(n - 2);
}
int main()
{
	int n = 0;
	while (scanf("%d", &n)!=EOF)
	{
		int ret = fib(n);
		printf("%d\n", ret);
	}
	return 0;
}
int main()
{
	int ret = 0;
	int n = 0;
	int i = 0;
	int c = 0;
	int a = 1;
	int b = 1;
	scanf("%d", &n);
		if (n < 3)
			ret = 1;
		else
			for (i = 0; i < n - 2; i++)
			{
				c = a + b;
				a = b;
				b = c;
				ret = b;
			}
	printf("%d", ret);
	return 0;
}
int sqt(int n, int k)
{
	if (n == 1 || k == 0)
		return 1;
	else
		return sqt(n, k - 1) * n;
}
int main()
{
	int n = 0;
	int k = 0;
	scanf("%d %d", &n, &k);
	int ret=sqt(n, k);
	printf("%d", ret);
}
int sum(int n)
{
	if (n < 10)
		return n;
	else
		return sum(n / 10) + n % 10;
}
int main()
{
	int n = 0;
	scanf("%d", &n);
	int ret = sum(n);
	printf("%d", ret);
}
int mul(int n)
{
	if (n <= 1)
		return n;
	else
		return mul(n - 1) * n;
}
int main()
{
	int n = 0;
	scanf("%d", &n);
	int ret = mul(n);
	printf("%d", ret);
}
void print(n)
{
	if (n / 10!=0)
	{
		print(n / 10);
		printf(" %d ", n % 10);
	
	}
	else if(n/10==0)
		printf("%d", n);
}
int main()
{
	int n = 0;
	scanf("%d", &n);
	print(n);
}