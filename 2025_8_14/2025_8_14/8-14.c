#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<string.h>
int main() {
    char arr[100];
    while (gets(arr))
    {
        int i = 0;
        int sz = strlen(arr);
        for (i = sz - 1; i >= 0; i--)
        {
            printf("%c", arr[i]);

        }
    }
    return 0;
}
int main()
{
	char arr[100] = { 0 };
	int k = 0;
	printf("请输入原始字符：\n");
	scanf("%s", arr);
	printf("请输入左旋数：\n");
	scanf("%d", &k);
	int sz = strlen(arr);
	k %= sz;
	int i = k;
	int j = k - 1;
	for (i = k; i < sz ; i++)
	{
		printf("%c", arr[i]);
	}
	while (j >= 0)
	{
		printf("%c", arr[j--]);
	}
	return 0;
}
size_t my_strlen(char* p)
{
	int i;
	for (i = 0; *(p + i) != '\0'; i++);
	return (size_t)i;
}
int main()
{
	char str[] = "asdf";
	printf("%zu", my_strlen(str));
	return 0;
}
int main()
{
	int arr[] = {1,2,3,4,5,67,8,9,79};
	int i = 0;
	int sz = sizeof(arr) / sizeof(arr[0]);
	int left =0;
	int right = sz - 1;
	while(left<=right)
	{
		for (left; arr[left] % 2 != 0; left++);
		for (right; arr[right] % 2 == 0; right--);
		if(left<right)
		{
			int temp = arr[right];
			arr[right] = arr[left];
			arr[left] = temp;
		}
	}
	for (i = 0; i < sz; i++)
		printf("%d  ", arr[i]);
	return 0;
}