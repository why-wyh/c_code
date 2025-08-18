#define _CRT_SECURE_NO_WARNINGS 
#include <string.h>
#include<stdio.h>
#include <assert.h>
#include<stdlib.h>
void my_memmove(void* dest,const void* sour, size_t n)
{
	assert(dest != NULL);
	assert(sour != NULL);
	char* p1;
	char*p2;
	if (dest >sour)
	{
		p1 = (char*)sour + n;
		p2 = (char*)dest + n;
		for (n; n > 0; n--)
		{
			*--p2 = *--p1;
		}
	}
	else if (dest < sour)
	{
		for (n; n > 0; n--)
			*((char*)dest)++ = *((char*)sour)++;
	}
}
int main()
{
	char a[] = { "123456789" };
	my_memmove(a+1, a, 3);
	puts(a);
}
int my_atoi(char* ptr)
{
	int ret = *ptr - '0';
	return ret;
}
int main()
{
	char b[256];
	fgets(b, 256, stdin);
	int i = my_atoi(b);
	printf("%d %d", i,2*i);
}