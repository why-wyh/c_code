#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
int main()
{
	FILE*p=fopen("date.txt", "w");
	if (p == NULL)
	{
		perror("fopen");
		return 1;
	}
	int i = 0;
	for (i = 'a'; i <= 'z'; i++)
	{
				int r=fputc(i, p);
				if (r == EOF)
				{
					ferror(fputc);
				}
	}
	fclose(p);
	p = NULL;
	return 0;
}
int main()
{
	FILE* p = fopen("date.txt", "r");
	if (p == 0)
	{
		perror("fopen");
		return 1;
	}
		int ch = fgetc(p);
		if (ch == EOF)
		{
			if (feof(p))
				printf("遇到文件末尾了。\n");
			else if (ferror(p))
				printf("读取错误\n");
		}
		else
			fputc(ch, stdout);

	fclose(p);
	p == NULL;
	return 0;
}
int main()
{
	FILE* p = fopen("date.txt", "w");
	if (p == NULL)
	{
		perror("fopen");
		return 0;
	}
	int c=fputs("asdfgh", stdout);
	int b=fputs("asdfgh", p);
	if (b || c == EOF)
	{
		ferror("fputs");
	}
	fclose(p);
	p = NULL;
	return 0;
}
int main()
{
	FILE* p = fopen("date.txt", "r");
	if (p == NULL)
	{
		perror("fopen");
			return 0;
	}
	char str[5] = {0};
	char* pf = fgets(str, 5, p);
	if (pf == NULL)
	{
		if (feof(str))
			printf("遇到文件末尾了。\n");
		else if (ferror(pf))
			printf("文件读取错误。\n");
	}
	else
		fputs(pf, stdout);
	fclose(p);
	p = NULL;
	return 0;
}