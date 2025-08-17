#define _CRT_SECURE_NO_WARNINGS
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
struct stu
{
	char name[30];
	int age;
};
void print_stu(struct stu arr[],int sz)
{
	int i = 0;
	for (i = 0;i < sz;i++)
	{
		printf("%s:%d\n", arr[i].name, arr[i].age);
	}
	printf("\n");
}
int com_age(const void*p1,const void*p2)
{
	return ((struct stu*)p1)->age - ((struct stu*)p1)->age;
}
int main()
{
	struct stu arr[3] = { {"zhangsan",18},{"lisi",25},{"wangwu",20} };
	size_t sz = sizeof(arr) / sizeof(arr[0]);
	qsort(arr, sz, sizeof(arr[0]), com_age);
	print_stu(arr, sz);

	return 0;
}
struct stu
{
	char name[30];
	int age;
};
void print_stu(struct stu arr[], int sz)
{
	int i = 0;
	for (i = 0;i < sz;i++)
	{
		printf("%s:%d\n", arr[i].name, arr[i].age);
	}
	printf("\n");
}
int com_name(const void* p1, const void* p2)
{
	return strcmp(((struct stu*)p1)->name, ((struct stu*)p1)->name);
}
int main()
{
	struct stu arr[] = { {"zhangsan",18},{"lisi",17},{"wangwu",20} };
	size_t sz = sizeof(arr) / sizeof(arr[0]);
	qsort(arr, sz, sizeof(arr[0]), com_name);
	print_stu(arr, sz);

	return 0;
}