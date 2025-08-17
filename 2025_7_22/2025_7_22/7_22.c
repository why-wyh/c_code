#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<assert.h>
int main()
{
int a = 10;
int* pa = &a;
assert(a == NULL);
printf("%d", *pa);
return 0;
}
size_t my_strlen(int arr[])
{
size_t count = 0;
int* pa = arr;
while (*pa != '\0')
{
pa++;

count++;
}
return count;
}
int main()
{
int arr[] = { 1,2 };
size_t l=my_strlen(arr);
printf("%zu\n", l);
return 0;
}
void swap(int* x, int* y)
{

int tem = *x;
*x = *y;
*y = tem;
}
int main()
{
int a = 5;
int* pa = &a;
int b = 3;
int* pb = &b;
printf("交换前a=%d,b=%d\n" , a,b);
swap(pa, pb);
printf("交换后a=%d,b=%d\n", a, b);


return 0;
}
