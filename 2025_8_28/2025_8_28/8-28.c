#define _CRT_SECURE_NO_WARNINGS 
#include <stdio.h>
int main() {

    char str[30] = { 0 };
    gets(str);

    int m;
    scanf("%d", &m);
    int n = 0;
    char cstr[30] = { 0 };
    while (*(str + m + n - 1) != '\0')
    {
        *(cstr + n) = *(str + m + n - 1);
        n++;
    }
    printf("%s", cstr);


    return 0;
}
#include <stdio.h>

void change_int(int* p1, int* p2)
{
    int* temp;
    temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}
int main()
{
    int m, n;
    scanf("%d", &m);
    scanf("%d", &n);
    change_int(&m, &n);
    printf("%d %d", m, n);
    return 0;
}