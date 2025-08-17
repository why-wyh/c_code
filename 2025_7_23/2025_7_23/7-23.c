#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
	int* pa = arr;
	int* pb = arr[0];
	int* pc = &arr;
	printf("%p\n", pa);
	printf("%p\n", pb);
	printf("%p\n", pc);
	return 0;
}
void bubble(int arr[], int sz)
{
	int i = 0;
	for (i = 0;i < sz-1;i++)
	{
		int j = 0;
		for (j = 0;j < sz - i - 1;j++)
		{
			if (arr[j] < arr[j + 1])
			{
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
}

int main()
{
	int arr[] = { 1,2,3,7,5,6,7,8,9,10 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	bubble(arr, sz);
	int i = 0;
	int* pa = arr;
	for (i = 0;i < sz;i++)
	{
		printf("%d ", *pa);
			pa++;
	}
	return 0;
}