#define _CRT_SECURE_NO_WARNINGS 
#include <stdio.h>
#include <ctype.h>
#include <string.h>
int main()
{
	char arr[] = { "I Am a Chinese." };
    char* pa = arr;
	while (*pa != '\0')
	{
		if (islower(*pa))
		*pa = *pa - 32;
		printf("%c", *pa);
			pa++;
	}
	return 0;
}
int main()
{
	char arr[] = { "I Am a Chinese." };
	char* pa = arr;
	while (*pa != '\0')
	{
		int r = 0;
		 r = toupper((int)*pa);
		printf("%c", r);
		pa++;
	}

	return 0;
}
size_t My_strlen(const char* p)
{
	size_t count = 0;
	while (*p != '\0')
	{
		count++;
		p++;
	}
	return count;
}
int main()
{
	char arr[] = { "asdfgh" };
	const char* p = arr;
	size_t len=My_strlen(p);
	printf("%zd", len);
	printf("%zu", My_strlen(arr));
	return 0;
}
size_t my_strlen(const char* p)
{
	char* pb = p;
	while (*p != '\0')
	{
		p++;
	}
	return (size_t)(p - pb);
}
int main()
{
	char arr[] = { "asdfgh" };
	size_t len=my_strlen(arr);
	printf("%zd\n", len);
	return 0;
}
int my_strlen(char*p)
{
	if (* p != '\0')
		return my_strlen(p + 1) + 1;
}
int main()
{
	char arr[] = { "asdfgh" };
	char* p = arr;
	printf("%d", my_strlen(p));
	return 0;
}
char* my_strcpy(const char* p2, const char* p1)
{
	while (*p2 != '\0')
		p2++;
	while (*p1 != '\0')
	{
		p2 = p1;
		p1++;
		p2++;
	}
}
int main()
{
	char arr1 [] = { "kj" };
	char arr2[20] = { "asd\0aaa"};
	my_strcpy(arr2, arr1);
	printf("%s\n", arr2);
	return 0;
}