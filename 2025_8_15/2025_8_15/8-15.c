#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	int arr[] = { 1,2,3,4,5,6,1,2,3,6 };
	int sum = 0;
	int sz = sizeof(arr) / sizeof(arr[0]);
	for (int i = 0; i < sz; i++)
	{
		sum ^= arr[i];
	}
	int count = 0;
	int i = 0;
	for (i = 0; i < 32; i++)
	{
		if (sum & (1 << i))
		{
			count = i;
			break;
		}
	}
	int dog1 = 0;
	int dog2 = 0;
	for (i = 0; i < sz; i++)
	{
		if (arr[i] & (1 << count))
		{
			dog1 ^= arr[i];
		}
		else
			dog2 ^= arr[i];
		
	}
	printf("第一个单身狗是：%d \n第二个单身狗是：%d\n", dog1, dog2);

}
int main()
{
	int arr[] = { 1,2,3,4,5,6,1,2,3,4,5 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	int dog = 0;
	for (int i = 0; i < sz; i++)
	{
		dog ^= arr[i];
	}
	printf("单身狗是；%d\n", dog);
	return 0;
}
void swap(int*p1,int*p2)
{
	*p1 = *p1 ^ *p2;
	*p2 ^= *p1;
	*p1 ^= *p2;
}
int main()
{
	int a = 6;
	int b = 9;
	printf("a=%d;b=%d\n", a, b);
	swap(&a, &b);
	printf("a=%d;b=%d\n", a, b);
	return 0;
}
int main()
{
	int num;
	scanf("%d", &num);
	printf("偶数位；\n");
	for (int i = 0; i < 32;i+=2)
	{
		printf("%d", (num >> i) & 1 );
	}
	printf("\n");
	printf("奇数位；\n");
	for (int i = 1; i < 32; i += 2)
	{
		printf("%d", (num >> i) & 1);
	}
	printf("\n");
	return 0;
}