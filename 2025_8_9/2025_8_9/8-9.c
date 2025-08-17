#define _CRT_SECURE_NO_WARNINGS 
#include <stdio.h>
//int main()
//{
//	FILE* p = fopen("date.txt", "w");
//	if (p == NULL)
//	{
//		perror("fopen");
//	}
//	char arr[] = { "asdfdf" };
//	int c=fprintf(stdout, "%d,%s", 5, arr);
//	int b = fprintf(p, "%d,%s", 5, arr);
//	printf("%d\n", c);
//	printf("%d\n", b);
//	fclose(p);
//	p = NULL;
//		return 0;
//}
//int main()
//{
//	FILE* p = fopen("date.txt", " r");
//	if (p == NULL)
//	{
//		perror(fopen);
//	}
//	int c = 0;
//	char arr[20] = { 0 };
//	fscanf(p, "%d,%s", &c, arr);
//	printf("%d\n", c);
//	printf("%s\n", arr);
//	fclose(p);
//	p = NULL;
//	return 0;
//}
int main()
{
	FILE* p = fopen("test.txt", " rb");
	if (p == NULL)
	{
		perror(fopen);
	}
	int arr[] = { 1,2,3,4 };
	int arr2[10] = { 0 };
	fread(arr2, sizeof(int), sizeof(arr) / sizeof(arr[0]), stdout);
	printf(arr2);
	printf("%d\n", b);

	p = NULL;
	return 0;
}