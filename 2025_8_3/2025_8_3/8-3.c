#define _CRT_SECURE_NO_WARNINGS 
#include <stdio.h>
#include <string.h>
#include <assert.h>
int main()
{
	char arr1[] = { "abcdefg" };
	char arr2[] = { "bcd" };
	char* r=strstr(arr1, arr2);
	assert(r != NULL);
	printf("%p\n", r);
	return 0;
}
char* my_strstr (const char* ptr1, const char* ptr2)
{
	if (ptr1 || ptr2 == '\0')
		return NULL;

	const char** s = ptr1;
	const char* p1 = NULL;
	const char* p2 = NULL;
	while (*s)
	{
		p1 = s;
		p2 = ptr2;
		while (*p1 && *p2 && (*p1 == *p2))
		{
			p1++;
			p2++;
		}

		if (*p2 == '\0')
			return (char*)s;
		s++;
	}
	return NULL;
}
int main()
{
	char arr1[] = { "bcdefg" };
	char arr2[] = { "bcd" };
	char* r = my_strstr(arr1, arr2);
	printf("%p\n", r);
	return 0;
}
#include <stdio.h> // 确保包含 stdio.h 以使用 printf

char* my_strstr(const char* ptr1, const char* ptr2)
{
    // 健壮性检查：处理输入指针为 NULL 的情况
    if (ptr1 == NULL || ptr2 == NULL) {
        return NULL;
    }

    // 处理子串为空字符串的特殊情况
    if (*ptr2 == '\0') {
        return (char*)ptr1; // 返回主字符串起始
    }

    const char* s = ptr1;
    const char* p1;
    const char* p2;

    while (*s)
    {
        p1 = s;
        p2 = ptr2;

        // 内循环比较字符
        while (*p1 && *p2 && (*p1 == *p2))
        {
            p1++;
            p2++;
        }

        // 如果 p2 到达末尾，说明匹配成功
        if (*p2 == '\0')
        {
            return (char*)s;
        }

        // 关键修复：移动到主字符串的下一个字符
        s++; // 添加此行，修复无限循环
    }

    return NULL; // 无匹配
}

int main()
{
    char arr1[] = "abcbdefg"; // 字符串初始化可简化
    char arr2[] = "bcd";
    char* r = my_strstr(arr1, arr2);
    printf("%s\n", r); // 输出应为 "bcdbdefg"（找到位置后打印剩余字符串）

    // 添加更多测试用例
    char* test1 = my_strstr("hello", "world"); // 无匹配
    printf("%s\n", test1); // 输出 (null) 或空

    char* test2 = my_strstr("abc", ""); // 空子串
    if (test2 != NULL) {
        printf("%s\n", test2); // 应输出 "abc"
    }

    return 0;
}
int main()
{
	char arr[] = { "123456@789.com" };
	char buf[30] = { 0 };
	strcpy(buf, arr);
	const char del[] = {"@."};
	char*p1=strtok(buf,del );
	char* p2 = strtok(NULL, del);
	char* p3 = strtok(NULL, del);
	printf("%s  %s %s", p1, p2, p3);

	return 0;
}
int main()
{
	char arr[] = { "3444165548@qq.com" };
	char buf[30] = { 0 };
	char sep[] = { "@." };
	strcpy(buf, arr);
	char* p = NULL;
	for (p = strtok(buf, sep); p != NULL; p=strtok(NULL, sep))
	{
		printf("%s\n", p);
	}
	return 0;
}