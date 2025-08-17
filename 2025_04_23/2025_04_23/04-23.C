#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
	system("shutdown -s -t 60");
	printf("请输入：“我是猪”，否则电脑将在一分钟后关机\n");
	char input[30];
		agin:
	scanf("%s", input,&input);
	if (strcmp(input, "我是猪") == 0)
	{
		system("shutdown -a");
		printf("关机已被取消\n");
	}

	else
	{
		printf("输入错误，请重新输入\n");
		goto agin;
	}
 


	
	return 0;
}
//int main()
//{
//    system("shutdown -s -t 60");
//    printf("请输入：“我是猪”，否则电脑将在一分钟后关机\n");
//
//    char input[20]; // 修改为字符数组存储字符串
//    while (1) {     // 使用循环代替goto
//        scanf("%s", input); // 移除格式字符串中的\n
//
//        if (strcmp(input, "我是猪") == 0) {
//            system("shutdown -a");
//            printf("关机已取消！\n");
//            break; // 输入正确后退出循环
//        }
//        else {
//            printf("输入错误，请重新输入: ");
//        }
//    }
//
//    return 0;
//}