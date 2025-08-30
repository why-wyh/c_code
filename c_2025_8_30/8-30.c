#define _CRT_SECURE_NO_WARNINGS 
#include <stdio.h>
#include <stdlib.h>
//malloc开辟二维数组
//int main()
//{
//	int **arr = (int**)malloc(5 * sizeof(int*));
//	
//	if (arr == NULL)
//	{
//		perror("malloc arr");
//		return 1;
//	}
//	for (int i = 0; i < 5; i++)
//	{
//		arr[i] = (int*)malloc(sizeof(int) * 4);
//		if (arr == NULL)
//		{
//			perror("malloc arr[i]");
//			return 1;
//			for (int k = 0; k < i; k++)
//				free(arr[k]);
//			free(arr);
//			return 1;
//		}
//	}
//	for (int i = 0; i < 5; i++)
//	{
//		for (int j = 0; j < 4; j++)
//		{
//			arr[i][j] = 1;
//			printf("%d", arr[i][j]);
//		}
//		printf("\n");
//	}
//	for (int i = 0; i < 5; i++)
//	{
//		free(arr[i]);
//		arr[i] = NULL;
//	}
//	free(arr);
//	arr = NULL;
//	return 0;
//}
//数组串联
//int* getConcatenation(int* nums, int numsSize, int* returnSize) {
//    int* ans = (int*)malloc(2 * sizeof(int) * numsSize);
//    if (ans == NULL)
//    {
//        *returnSize = 0;
//        return NULL;
//    }
//    for (int i = 0; i < numsSize; i++)
//    {
//        ans[i] = nums[i];
//        ans[i + numsSize] = nums[i];
//    }
//    *returnSize = 2 * numsSize;
//    return ans;
//}
int main()
{
	switch (3 % 2)
	{
	case 0:
		printf("余数是0。\n");
		break;
	case 1:
		printf("余数是1。\n");
		break;
	case 2:
		printf("余数是2。\n");
		break;
	}
	return 0;
}