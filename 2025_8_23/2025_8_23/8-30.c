#define _CRT_SECURE_NO_WARNINGS 
#include <stdio.h>
#include <stdlib.h>
int main()
{
	int **arr = (int**)malloc(5 * sizeof(int*));
	
	if (arr == NULL)
	{
		perror("malloc");
		return 1;
	}
	for (int i = 0; i < 5; i++)
	{
		arr[i] = (int*)malloc(sizeof(int) * 4);
		if (arr == NULL)
		{
			perror("malloc");
			return 1;
		}
	}
	for (int i = 0; i < 5; i++)
	{
		for (int j = 0; j < 4; j++)
		{
			arr[i][j] = 1;
			printf("%d", arr[i][j]);
		}
		printf("\n");
	}
	for (int i = 0; i < 5; i++)
		free(arr[i]);
	free(arr);
	arr = NULL;
	return 0;
}
int main()
{
	for (int i = 0; i < 11; i++)
	{
		printf("%d ", i);
	}
	return 0;
}