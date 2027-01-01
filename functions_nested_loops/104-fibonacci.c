#include <stdio.h>

/**
 * main - prints the first 98 Fibonacci numbers, starting with 1 and 2
 *
 * Return: Always 0.
 */
int main(void)
{
	int count;
	unsigned long a = 1, b = 2, next;
	unsigned long a_h = 0, b_h = 0, next_h = 0;
	unsigned long div = 1000000000;

	printf("%lu, %lu", a, b);
	for (count = 3; count <= 92; count++)
	{
		next = a + b;
		printf(", %lu", next);
		a = b;
		b = next;
	}

	a_h = a / div;
	a = a % div;
	b_h = b / div;
	b = b % div;

	for (; count <= 98; count++)
	{
		next_h = a_h + b_h + (a + b) / div;
		next = (a + b) % div;
		printf(", %lu%09lu", next_h, next);
		a_h = b_h;
		a = b;
		b_h = next_h;
		b = next;
	}
	printf("\n");
	return (0);
}
