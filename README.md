<h1>Домашняя работа к лабораторной №7</h1>
<h2>Выполнил: Бондарев Н.Р.</h2
<h2> Вариант 3</h2>
<h3>Условие задачи</h3>
<p>Написать программу, которая проверяет является ли последняя цифра заданного двухзначного числа - простым числом</p>
<h2> Алгоритм </h2>

1)Начало

2)Создаем переменную count и просим ввести пользователя число 

3)Создаем переменную last_count в которой будет храниться последняя цифра числа count

4)проверяем является ли число last_count простым

5)конец                    

<h2>Код программы</h2>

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
<h2>Схема</h2>

![14141](https://github.com/user-attachments/assets/35504a3d-2747-4077-8ad5-cef594632ec0)


<h2>Консоль</h2>

![photo_2025-11-03_13-33-47](https://github.com/user-attachments/assets/b90de5c6-7645-4632-995a-5bb2660a47d6)
