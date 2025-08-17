#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <assert.h>
int main()
{
 int a = 19;
 int* pa = &a;
 int** ppa = &pa;
 printf("%p\n", ppa);
 printf("%p\n", pa);
 **ppa = 10;
 printf("%d\n", **ppa);
 return 0;
}
void bubble(int* parr, int x)
{
int i = 0;
int flag = 0;
assert(* parr != 0);
for (i = 0;i < x;i++)
{
int j = 0;
for (j = 0; j < x - 1 - i;j++)
{
if (*(parr + j) > *(parr + j + 1))
{
int temp = *(parr + j);
*(parr + j) = *(parr + j + 1);
*(parr + j + 1) = temp;
flag = 1;
}

}
if (flag == 0)
break;
}
}
void print(int* parr, int x)
{
assert(*parr != 0);
int i = 0;
for (i = 0;i < x;i++)
{
printf("%d ", *(parr + i));
}
}
int main()
{
int arr[] = { 1,2};
int sz = sizeof(arr) / sizeof(arr[0]);
bubble(arr, sz);
print(arr, sz);
return 0;
}
int main()
{
int arr[] = { 1 };
int(*parr)[1] = &arr;

printf("%p\n", parr);
printf("%p\n", parr+1);
return 0;
}
void print_arr(int *parr[], int r, int c)
{
	int i = 0;
	for (i = 0;i<r ;i++)
	{
		int j = 0;
		for (j = 0;j <c ;j++)
		{
			printf("%d ", *(*(parr+i)+j));
		}
		printf("\n");
	}

}
int main()
{
	int arr[3] = { 1,2,3 };
	int crr[3] = { 2,3,4 };
	int brr[3] = { 3,4,5 };
	int* parr[3] = { arr,brr,crr };
	print_arr( parr,3,3);
	return 0;
}
int main()
{
	char ch = 'a';
	char* pch = &ch;
	printf("%c\n", *pch);
	*pch = 'b';
	printf("%c\n", *pch);
	char* pch2 = 'a';
	printf("%c\n", *pch2);

	return 0;
}
void print_arr(int(* parr)[5], int r, int c)
{
	int i = 0;
	for (i = 0;i < r;i++)
	{
		int j = 0;
		for (j = 0;j < c;j++)
		{
			printf("%d ",*(*(parr+i)+j));
		}
		printf("\n");
	}


}
int main()
{
	
	int arr[3][5] = {1,2,3,4,5,2,3,4,5,6,3,4,5,6,7 };
	print_arr(arr, 3, 5);
	return 0;
}