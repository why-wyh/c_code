#define _CRT_SECURE_NO_WARNINGS 
#include <string.h>
//memcpy 模拟实现
void* my_memcpy(void* det, const void* scr, size_t num)
{
	void* ret = det;
	while(num--)
	{
		*(char*)det = *(char*)scr;
		det=((char*)det)++;
		scr = ((char*)scr)++;
	}
	return ret;
}
int main()
{
	int arr1[] = { 1,2,3,4,56 };
	int arr2[40] = { 0 };
	my_memcpy(arr2, arr1, 20);
	return 0;
}
//memmove 模拟实现
void* my_memmove(void* det, const void* scr, size_t num)
{
	void* ret = det;
	if ((char*)det-(char*)scr<0)
		while (num--)
		{
			*(char*)det = *(char*)scr;
				det=((char*)det)+1;
				scr = ((char*)scr)+1;
		}
	  else
	  {
		det = (char*)det + num - 1;
		scr = (char*)scr + num - 1;
		while (num--)
		{
			*((char*)det ) = *((char*)scr) ;
			det = ((char*)det) - 1;
			scr = ((char*)scr) - 1;
		}
	  }
	return ret;
}
int main()
{
	 int arr1[] = { 1,2,3,4,5,6 };
	 my_memmove(arr1+1, arr1 , 16);
	return 0;
}
//memset
int main()
{
	int arr[] = { 1,2,3,4 };
	memset(arr, 0, 16);
	return 0;
}