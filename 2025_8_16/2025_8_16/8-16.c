#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include<string.h>
int add(int x, int y)
{
	return x + y;
}
int sub(int x, int y)
{
	return x - y;
}
int mul(int x, int y)
{
	return x * y;
}
int div(int x, int y)
{
	return x / y;
}

void menu()
{
	printf("**************************\n");
	printf("*****1. add 2. sub*******\n");
	printf("*****3. mul  4. div*******\n");
	printf("*****0. exit**************\n");
	printf("请选择：\n");
}
int main()
{
	int input = 0;
	int(*parr[5])(int, int) = {NULL,add,sub,mul,div };

	do{
		menu();
		scanf("%d", &input);
		if (input == 0)

			printf("退出程序\n");
		else if (input > 0 && input < 5)
		{
			int a, b;
			printf("请输入要计算的数字：\n");
			scanf("%d %d", &a, &b);
			int r = (*parr[input])(a, b);
			printf("%d\n", r);
		}
		else
		{
			printf("输入错误，请重新输入\n");
		}
	} while (input);
	return 0;
}
int int_cmp(const void* p1, const void* p2)
{
	return (*(int*)p1 - *(int*)p2);
}
int main()
{
	int arr[] = { 1,2,5,4,36,78,889,55,3432 };
	qsort(arr, sizeof(arr) / sizeof(arr[0]), sizeof(int), int_cmp);
	for (int i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
	{
		printf("%d ", arr[i]);
	}
	return 0;
 
 
struct stu
{
	char name[20];
	int age;
	int high;
	int weight;
}; 
int int_cmp_by_age(const void* p1, const void* p2)
{
	return((const struct stu*)p1)->age - ((const struct stu*)p2)->age;
}
int cmp_by_name(const void* p1, const void* p2)
{
	return strcmp(((const struct stu*)p1)->name ,((const struct stu*)p2)->name);
}
void print(const struct stu s[],int n)
{
	int i = 0;
	for (i = 0; i < n; i++)
	{
		printf("%s %d %d %d \n", s[i].name, s[i].age, s[i].high, s[i].weight);
	}
}
int main()
{
	struct stu st1={ "zhangsan",20,188,65 };
	struct stu st2 = { "lisi",21,183,70 };
	struct stu st3 = { "wangwu",19,175,75 };
	struct stu s[] = { st1,st2,st3 };
	qsort(s, sizeof(s) / sizeof(s[0]), sizeof(s[0]), int_cmp_by_age);
	qsort(s, sizeof(s) / sizeof(s[0]), sizeof(s[0]), cmp_by_name);

     print(s,3);
	return 0;
}
void bubble(int* p, int n)
{
	int i = 0;
	int flag = 0;
	for ( i = 0; i < n-1; i++)
	{
		int j = 0;
		for (j = 0; j < n - i - 1; j++)
		{
			if (*(p + j + 1) < *(p + j))
			{
				int tem = *(p + j + 1);
				*(p + j + 1) = *(p + j);
				*(p + j) = tem;
				flag = 1;
			}
		}
		if (!flag)
			break;
	}
}
void print(int* p,int n)
{
	for (int i = 0; i < n; i++)
	{
		printf("%d ", *(p + i));
	}
	printf("\n");
}
int main()
{
	int arr[] = { 1,29,3,4,15,90,70,88 };
	int sz = sizeof(arr) / sizeof(arr[0]);
    print(arr, sz);
	bubble(arr, sz);
	print(arr, sz);
	return 0;
}
int is_turn(const char* p1, const char* p2)
{
	int len1 = strlen(p1);
	int len2 = strlen(p2);
	if (len1 != len2)
		return 0;
	char* temp = (char*)malloc(len1 * 2 + 1);
	if (!temp)
		return 0;
	strcpy(temp, p1);
	strcat(temp, p1);
	int result = strstr(temp, p2) ? 1 : 0;
	free(temp);
	temp = NULL;
	return result;
}
int main()
{
	printf("请输入两个字符串：\n");
	char arr1[100];
	char arr2[100];
	scanf("%s %s", arr1, arr2);
	if (is_turn(arr1, arr2))
		printf("是左旋字符串\n");
	else
		printf("不是左旋字符串\n");
	return 0;
}
int main()
{
	int cin = 0;
	for (cin = 'A'; cin < 'E'; cin++)
	{
		if ((cin != 'A') + (cin == 'C') + (cin == 'D') + (cin != 'D') == 3)
		{
			printf("%c\n", cin);
		}
	}
}
#define n 10
int main()
{
	int arr[n][n] = { 0 };
	int i = 0;
	int j = 0;
	for (i = 0; i < n; i++)
	{
		arr[i][i] = 1; 
		arr[i][0] = 1;
		
	}
    for (i = 2; i < n; i++)//从第三行开始
    {
        for (j = 1; j <= i-1 ; j++)//第三行中间元素是第二列开始
        {
            arr[i][j] = arr[i - 1][j] + arr[i - 1][j - 1];
        }
    }
    打印
    for (i = 0; i < n; i++)
    {
        for (j = 0; j <= i; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}