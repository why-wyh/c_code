#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
int a = 0;
int b = 0;
scanf("%d%d", &a, &b);
printf("交换前：a=%db=%d\n", a, b);
a += b;
b = a - b;
a = a - b;
printf("交换后：a=%db=%d\n", a, b);
return 0;
}
int main()
{
int a = 0;
int b = 0;
scanf("%d%d", &a, &b);
printf("交换前：a=%db=%d\n", a, b);
a = a ^ b;
b = a ^ b;
a = b ^ a;
printf("交换后：a=%db=%d\n", a, b);
return 0;
}
int main()
{
int n = 0;
scanf("%d", &n);
int count = 0;
while (n >= 1)
{

if (n%2 == 1)
count++;
n /= 2;

}
printf("%d", count);
return 0;
}
int main()
{
int n = 0;
scanf("%d", &n);
int count = 0;
int i = 0;
for(i=0;i<32;i++)
{
if (((n >> i) & 1) == 1)
{
count++;
}
}
printf("%d", count);
return 0;
}
int main()
{
int n = 0;
scanf("%d", &n);
int count = 0;
int i = 0;
while (n)
{
n = n & (n - 1);
count++;
}
printf("%d", count);
return 0;
}
int main()
{
int n;
scanf("%d", &n);

unsigned int un = (unsigned int)n;
int count = 0;

while (un) {
un &= (un - 1); // 清除最低位的1
count++;
}

printf("Number of 1s: %d\n", count);
return 0;
}
int main()
{
int n = 13;
n |=(1 << (5 - 1));
printf("%d\n", n);
n &=~(1 << (5 - 1));
printf("%d", n);
return 0;
}
