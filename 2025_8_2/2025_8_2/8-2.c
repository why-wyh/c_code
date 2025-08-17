#define _CRT_SECURE_NO_WARNINGS 
#include <string.h>
#include <assert.h>
#include <stdio.h>
//strcat
//char* strcat(char*destenation,const char*source)
//char* strncat(char*destenation,const char*source,size_t num)
int main()
{
	char arr1[] = { "abcdf"};
	char arr2[10] = {0};
	strcat(arr2, arr1);
	return 0;
}
char* my_strcat(char* dest, const char* scr)
{
	char* ret = dest;
	assert(dest && scr != NULL);
	while (*(dest))
	{
		dest++;
	}
	while ((*dest++ = *scr++))
	{
		;
	}
	return ret;
}
int main()
{
	char arr1[] = { "abcdf" };
	char arr2[10] = {0};
	char*p=my_strcat(arr2, arr1);
	printf("%s\n", arr2);
	return 0;
}
char* my_strcat(char* dest, const char* src)
{
	char* ret = dest;
	assert(dest != NULL);
	assert(src != NULL);
	while (*dest)
	{
		dest++;
	}
	while ((*dest++ = *src++))
	{
		;
	}
	return ret;
}
int main()
{
	char arr1[20] = "hello ";
	char arr2[] = "world";
	my_strcat(arr1, arr2);
	printf("%s\n", arr1);
	return 0;
}
//strcmp
int main()
{
	char* arr1 = { "abcdef" };
	char* arr2 = { "abcdefg" };
	if (strcmp(arr1, arr2) > 0)
		printf(">");
	else if (strcmp(arr1, arr2) < 0)
		printf("<");
	else
		printf("=");
	return 0;
}
int my_strcmp(const char* ptr1, const char* ptr2)
{
	assert(ptr1 != NULL);
	assert(ptr2 != NULL);
	while (*ptr1 == *ptr2 )
	{
		if ((*ptr1 || *ptr2) == 0)
			break;
		ptr1++;
		ptr2++;
	}
	return(*((int*)ptr1) - *((int*)ptr2));
}
int main()
{
	char* arr1 = { "abcdef" };
	char* arr2 = { "abcdef" };
	if (my_strcmp(arr1, arr2) > 0)
		printf(">");
	else if (my_strcmp(arr1, arr2) < 0)
		printf("<");
	else
		printf("=");
	return 0;
}
