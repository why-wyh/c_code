#define _CRT_SECURE_NO_WARNINGS 
#include <string.h>
#include<stdio.h>
#include <assert.h>
//模拟实现strcpy
char* my_strcpy(char* dest, const char* sour)
{
	char* ret = dest;
	assert(dest != NULL);
	assert(sour != NULL);
	while (*(dest++) = *(sour++))
	{
		;
	}
	return ret;
}
int main()
{
	char a[] = { "asdfeg"};
	char b[20] = {0};
	char* ret = my_strcpy(b, a);
	printf("%s\n", ret);
	return 0;
}
//模拟实现strncpy
char* my_strncpy(char* dest, char* sour, size_t n)
{
	char* ret = dest;
	int i = 0;
	while ((*(sour + i) && n)!=0)
	{
		*(dest + i) = *(sour + i);
				i++;
				n--;
	}
	return ret;
}
 int main()
{
	char a[] = { "asdfeassdfg"};
	char b[20] = {0};
	size_t num;
	scanf("%zu", &num);
	char* ret = my_strncpy(b, a,num);
	puts(ret);
	return 0;
}
//模拟实现strcat
char* my_strcat(char* dest, const char* sour)
{
	char* ret = dest;
	int i = 0;
	while (*dest)
	{
		dest++;
	}
	while (*dest++  = *sour++)
	{
		;
	}
	return ret;
}
int main()
{
	char a[] = { "world" };
	char b[20] = { "hello "};
	char*ret=my_strcat(b, a);
	puts(ret);
	return 0;
}
// 模拟实现strncat
char* my_strncat(char* dest, char* sour,size_t n)
{
	char* ret = dest;
	int i = 0;
	while (*dest)
	{
		dest++;
	}
	while ((*(sour + i) && n))
	{
		*(dest + i) = *(sour + i);
		i++;
		n--;
	}
	return ret;
}
int main()
{
	char a[] = { "world I am" };
	char b[20] = { "hello " };
	size_t num;
	scanf("%zu", &num);
	char* ret = my_strncat(b, a,num);
	printf("%s\n", ret);
	return 0;
}
//模拟strlen
size_t my_strlen(char* p)
{
	int i = 0;
	while (*(p + i))
	{
		i++;
	}
	return (size_t)i;
}
int main()
{
	char a[] = { "avsghvasdghjsvbd" };
	size_t len=my_strlen(a);
	printf("%d", len);
}
int my_strcmp(const char* str1, const char* str2)
{
	assert(str1 != NULL);
	assert(str2 != NULL);
	while ((*str1 && *str2))
	{
		if (*str1 != *str2)
			return(*str1 > *str2) ? 1 : -1;
		str1++;
		str2++;
	}
	if (*str1 == *str2)
		return 0;
	return (*str1 > *str2) ? 1 : -1;
}
int main()
{
	char a[] = { "asdfg" };
	char b[] = { "asdfg" };
	int ret = my_strcmp(a, b);
	printf("%d", ret);
}
//模拟实现strstr
char* my_strstr(const char* ptr1, const char* ptr2)
{
	assert(ptr1 != NULL);
	assert(ptr2 != NULL);
	if (*ptr2 == '\0')
		return (char*)ptr1;
    const char* p1;
    const char* p2;
    while (*ptr1) {
        p1 = ptr1;
        p2 = ptr2;
        while (*p1 && *p2 && (*p1 == *p2)) {
            p1++;
            p2++;
        }
        if (*p2 == '\0') // 匹配成功
            return (char*)ptr1;
        ptr1++;
    }
    return NULL; // 未找到

}
int main()
{
	char a[] = { "asdfghj" };
	char b[] = { "dg" };
	char* ret = my_strstr(a, b);
	assert(ret != NULL);
	puts(ret);
	return 0;
}
//memcpy 模拟实现
void my_memcpy(void* dest, void* sour, size_t num)
{
	assert(dest != NULL);
	assert(sour != NULL);
	for (int i = 0; i < num; i++)
	{
		*((char*)dest + i) = *((char*)sour + i);
	}

}
int main()
{
	int a[] = { 1,23.45,67.78,33,454,56 };
	int b[40] = { 0 };
	size_t num = sizeof(a);
	my_memcpy(b, a, num);
	return 0;
}