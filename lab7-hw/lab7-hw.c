#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>
#include <math.h>

int main()
{

	setlocale(LC_ALL, "RUS");

	int count;
	puts("Введите число:");
	scanf("%d", &count);

	int last_count = count % 10;//последнее число

	switch (last_count)
	{
	case 2:

		printf("Число %d - является простым!", last_count);

		break;

	case 3:

		printf("Число %d - является простым!", last_count);

		break;

	case 5:

		printf("Число %d - является простым!", last_count);

		break;

	case 7:

		printf("Число %d - является простым!", last_count);

		break;

	default:
		
		printf("Число %d - не является простым!", last_count);

	}
	return 0;
}