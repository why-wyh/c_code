#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
int main()
{
int a =44;
int* pa = &a;
printf("%d", *pa);
return 0;
}
int main()
{
int a = 0;
char b = 0;
float c= 0;
char* pa=&b;
int* pb=&a;
float* pc=&c;
printf("%zu\n",pa);
printf("%zu\n",pb);
printf("%zu\n",pc);
return 0;
}
int main()
{
int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
int i = 0;
int* p = arr;
for (i = 0;i < 10;i++)
{
printf("%d ", *p);
p++;

}
return 0;
}
int main()
{
int arr[]={ 1,2,3,4,5,6,9,8,7,10 };
int* p = arr;
int i = 0;
for (i = 0;i < 10;i++)
{

printf("%d ", *(p + i));
}
return 0;
}
int main()
{
char arr[] = { "hello,world" };
char* p = arr;
int i = 0;
while(*(p + i))
{
printf("%c\n", *(p + i));
i++;
}

return 0;
}
int main()
{
int arr[] = { 1,2,3,4,5,6,9,8,7,10 };
int* p = arr;
printf("%d", arr - &arr[10]);
return 0;
}
int my_strlen(char arr[])
{
int count = 0;
int* p = arr;
while (*p != 0)
{
count++;
p++;
}

}
int main()
{
char arr[] = { "hello,world" };
char* p = arr;
printf("%d", my_strlen(arr));
return 0;
}