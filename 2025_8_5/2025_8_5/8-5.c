#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
	int* ptr = NULL;
	
    ptr = (int*)malloc(10* sizeof(int));
	if (ptr == NULL)
	{
		perror("malloc");
		return 1;
	}
	int i = 0;
	for (i = 0; i < 10; i++)
	{
		*(ptr+i) = i + 1;
	}
	printf("%d\n", *(ptr + 9));
	free(ptr);
	ptr = NULL;
	return 0;
}
int main()
{
    char* arr = (char*)malloc(10 * sizeof(char));
    if (arr == NULL)
    {
        perror("malloc");
        return 1;
    }
    strcpy(arr, "qwerty");
    printf("%s\n", arr);

    char* tmp = (char*)realloc(arr, 20 * sizeof(char));
    if (tmp == NULL)
    {
        perror("realloc");
        free(arr);
        return 1;
    }
    arr = tmp;

    strncpy(arr, "qwertyuiopasdfghjklz", 19);
    arr[19] = '\0'; // 确保字符串结尾
    printf("%s\n", arr);

    free(arr);
    arr = NULL;
    return 0;
}
int main()
{
	char* arr = (char*)malloc(10 * sizeof(char));
	char* arr1 = (char*)calloc(10 , sizeof(char));
	if (arr == NULL)
	{
		perror("malloc");
	}
	printf("%s\n", arr);
	printf("%s\n", arr1);
	free(arr);
	free(arr1);
	return 0;
}
struct s
{
	int a;
	char b;
	int arr[];
};
int main()
{
	sizeof(struct s); // 结构体的大小不包含 flexible array member
	printf("sizeof(struct s) = %zu\n", sizeof(struct s));
	struct s* p = (struct s*)malloc(sizeof(struct s) + 20 * sizeof(int));
	if (p == 0)
	{
		perror("malloc");
		return 1;
	}
	int i = 0;
	for(i=0;i<20;i++)
	{ 
		p->arr[i] = i + 1;
	}
	printf("p->arr[19] = %d\n", p->arr[19]);
	printf("sizeof(p->arr) = %zu\n", sizeof(p->arr[0])); // flexible array member 的大小为 0
	free(p);
	p = NULL;
	return 0;
}