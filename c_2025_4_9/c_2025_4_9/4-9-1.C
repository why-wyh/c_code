#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main() 
{
 /*   int a = 0, b = 0;
    scanf("%d%d", &a, &b);
    printf("%d %d", a / b, a % b);
    int c = 0;
    scanf("%d", &c);
    if (c >= 140)
        printf("%s\n", "Genius");
    else
        printf("No");*/
 /*   int a = 0, b = 0, c = 0;
    a = 5, b = 3;
    printf("%d\n", a + b);
    printf("%d\n", a - b);
    printf("%d\n", a * b);
    printf("%d\n", b % a);
    printf("%f\n", a / b);*/
//  
//        int a = 0, b = 0;
//        scanf("%d%d", &a, &b);
//        if (a > b)
//            printf("%d>%d", a, b);
//        else if (a < b)
//            printf("%d<%d", a, b);
//        else if (a = b)
//            printf("%d=%d", a, b);
//    return 0;
//}
//#include <stdio.h>

int main();
{
    int a = 0, b = 0;
    while (scanf("%d%d", &a, &b) != -1)
        if (a > b)
            printf("%d>%d\n", a, b);
        else if (a < b)
            printf("%d<%d\n", a, b);
        else
            printf("%d=%d\n", a, b);
    return 0;
}