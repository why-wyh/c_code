#include <stdio.h>
#include <stdbool.h>
int num1 = 100;
int main()
{
	printf("%d\n", 234);
	printf("%s\n", "asd\"asd");
	printf("%c\n", 's');
	printf("%c\n", '\130');
	printf("%c\n", '\120');
	printf("%s\n", "ƒ„∫√£¨c”Ô—‘");

	printf("wer\tsju\tfg\tg\t");
	printf("\nasd\ng\n");
	printf("\nasd\ng\na\b");
	printf("\nasd\ng\na\r");
	bool islike = true;
	if (islike)
		printf("%s\n", "I like c");
	else
		printf("%s\n", "I don't like");

	printf("%zd\n", sizeof(int));
	printf("%zd\n", sizeof(long));
	printf("%zd\n", sizeof(long long));
	printf("%zd\n", sizeof(char));
	printf("%zd\n", sizeof(float));
	printf("%zd\n", sizeof(double));
	printf("%zd\n", sizeof(long double));
	printf("%zd\n", sizeof(bool));
	int num1 = 200;
	printf("%d\n", num1);
	return 0;
}


