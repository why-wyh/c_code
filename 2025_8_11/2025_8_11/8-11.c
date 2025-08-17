#define _CRT_SECURE_NO_WARNINGS 
#include <stdio.h>
//叉星
int main() {
    int n = 0;
    while (scanf("%d", &n) == 1) {
        int i = 0;
        for (i = 0; i < n; i++) {
            int j = 0;
            for (j = 0; j < n; j++) {
                if (i == j || i == n- j - 1) {
                    printf("*");
                }
                else {
                    printf(" ");
                }
            }
            printf("\n");
        }
    }
    return 0;
}

//矩阵转置
int main() {
    int n, m;
    scanf("%d %d", &n, &m);
    int arr[10][10] = { 0 };
    int i = 0;
    int j = 0;
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            scanf("%d", &arr[i][j]);
        }
    }
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", arr[j][i]);

        }
        printf("\n");
    }
    return 0;
}
//两个指定长度比的有序数组排序
int main()
{
    int n, m, x, i, j;
    scanf("%d %d", &n, &m);
    int arr1[n];
    int arr2[m];
    int arr[m + n];
    for (i = 0; i < n; i++) {
        scanf("%d ", &arr1[i]);
    }
    for (j = 0; j < m; j++)
    {
        scanf("%d ", &arr2[j]);
    }
    j = 0, j = 0;
    for (x = 0; x < m + n; x++)
    {
        if (arr1[i] < arr2[j])
        {
            arr[x] = arr1[i];
            i++;
        }
        else
        {
            arr[x] = arr2[j];
            j++;
        }
    }
    for (x = 0; x < m + n; x++)
    {
        printf("%d ", arr[x]);
    }

    return 0;
}
//十个数求平均
int main()
    {
        int arr[10] = { 0 };
	int i = 0;
	int sum = 0;
	for (i = 0; i < 10; i++)
	{
		scanf("%d ", &arr[i]);
	}
	for (i = 0; i < 10; i++)
	{
		sum += arr[i];
	}
	int aver = sum / 10;
	printf("%d", aver);
	return 0;
}
//交换数组
int main()
{
	int arr1[3] = { 1,2,3 };
	int arr2[3] = { 4,5,6 };
	int i = 0;
	for (i = 0; i < 3; i++)
	{
		int temp = arr2[i];
		arr2[i] = arr1[i];
		arr1[i] = temp;
	}
	return 0;
}
//二分查找
int bin_search(int arr[], int l, int r, int x)
{
    while (l <= r)
    {
        int mid = (l + r) / 2;
        if (arr[mid] > x)
        {
            r = mid - 1;
        }
        else if (arr[mid] < x)
        {
            l = mid + 1;
        }
        else
            return mid;
    }
    return -1; // 未找到
}
int main()
{
    int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
    int len = sizeof(arr) / sizeof(arr[0]);
    int left = 0;
    int right = len - 1;
    int key = 0;
    printf("请输入一个整数：\n");
    while (scanf("%d", &key) != EOF)
    {
        int ret = bin_search(arr, left, right, key);
        if (ret != -1)
            printf("找到了，下标是：%d", ret);
        else
            printf("没有找到\n");
    }
    return 0;
}
//乘法表
int main() 
{
	int num = 0;
	/*while (scanf ("%d", &num)!=EOF);*/
	scanf("%d", &num);
	{
		int i = 0;
		for (i = 1; i <= num; i++)
		{
			int j = 0;
			for (j = 1; j <= num; j++)
			{
				int plus = i * j;
				printf("%d*%d = %d\n", i, j, plus);
			}
			printf("\n");
		}
	}
	return 0;
}
//判断闰年
void is_leap_year(int year)
{
	if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
		printf("是闰年\n");
	else
		printf("不是闰年\n");

}
int main()
{
	int y;
	printf("请输入要判断的年份：");
	while (scanf("%d", &y) != EOF) {
		is_leap_year(y);
	}
	return 0;
}
//100~200间的素数
int main()
{
	int i = 0;
	for (i = 100; i <= 200; i++)
	{
		int j = 0;
		for (j = 2; j < i; j++)
		{
			if (i % j != 0)
			{
				printf("%d ", i);
			}
			break;
		}
	}
	
	return 0;
}
//手撕数组初始化
void intit(int arr[10], int num)
{
	int i = 0;
	for (i = 0; i < num; i++)
	{
		arr[i] = 0;
	}
}
void print(int arr[10], int num)
{
	int i = 0;
	for (i = 0; i < num; i++)
	{
		printf("%d ", arr[i]);
	}
}
void reserve(int arr[10], int num)
{
	int i = 0;
	int j = 0;
	for (i = 9; i >= j; i--,j++)
	{
	  arr[j] = arr[i];
	}
}
int main()
{
	int arr[10];
	int len = sizeof(arr) / sizeof(arr[0]);
    intit(arr,len);
	print(arr, len);
	reserve(arr, len);
	return 0;
}