#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<stdbool.h> 
//void set_arr(int arr[], int sz)
//{
//	int i = 0;
//
//	for (i = 0;i < sz; i++)
//	{
//		arr[i] = -1;
//
//	}
//
//}
//void p_arr(int arr[], int sz)
//{
//
//	int j = 0;
//	for (j = 0;j < sz;j++)
//	{
//
//		printf("%d\n", arr[j]);
//	}
//}
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9 };
//	int sz = 0;
//	sz=sizeof (arr)/sizeof (arr[0]);
//	
//	set_arr(arr, sz);
//	p_arr(arr, sz);
//
//	return 0;
//}
//
//
//
//
//
//void set_arr(int arr[][5], int i, int j)
//{
//	int a = 0;
//	int b = 0;
//	for (a = 0;a < i;a++)
//	{
//		for (b = 0; b < j;b++)
//		{
//			arr[a][b] = -1;
//		}
//
//	}
//
//}
//void p_arr(int arr[][5], int i, int j)
//{
//	int a = 0;
//	int b = 0;
//	for (a = 0;a < i;a++)
//	{
//		for (b = 0; b < j;b++)
//		{
//			printf("%d\n", arr[a][b]);
//		}
//
//	}
//	
//}
//int main()
//{
//	int arr[3][5] = { 1,2,3,4,5,6,7,8,9,8,7,6,5,4,3 };
//	set_arr(arr, 3, 5);
//	p_arr(arr, 3, 5);
//
//}


//bool is_leapyear(int x)
//{
//	if (((x % 4 == 0) && (x % 100 != 0)) || (x % 400 == 0) == 0)
//		return true;
//	else
//		return false;
//}
//
//
//
//
//int J_D(int x, int y)
//{
//	int arr[] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
//	int d = arr[y];
//	if (is_leapyear(x)&&y==2)
//	{
//		d += 1;
//	}
//	return d;
//}
//
//int main()
//{   
//	int y = 0;
//	int m = 0;
//	scanf("%d%d", &y, &m);
//	int day=J_D(y, m);
//	printf("%d\n", day);
//}




