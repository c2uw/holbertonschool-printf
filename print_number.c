#include "main.h"

/**
 * print_unsigned - prints an unsigned int in decimal
 * @n: the number to print
 *
 * Return: number of characters printed
 */
static int print_unsigned(unsigned int n)
{
	int count = 0;

	if (n / 10)
		count += print_unsigned(n / 10);
	count += _putchar('0' + (n % 10));

	return (count);
}

/**
 * print_number - prints a signed int in decimal
 * @n: the number to print
 *
 * Return: number of characters printed
 */
int print_number(int n)
{
	unsigned int num = (unsigned int)n;
	int count = 0;

	if (n < 0)
	{
		count += _putchar('-');
		num = 0 - num;
	}
	count += print_unsigned(num);

	return (count);
}
