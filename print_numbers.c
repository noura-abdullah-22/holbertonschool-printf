#include "main.h"

/**
 * print_unsigned_rec - prints an unsigned number digit by digit
 * @n: the number to print
 *
 * Return: number of characters printed
 */
int print_unsigned_rec(unsigned int n)
{
	int count = 0;

	if (n / 10 != 0)
		count += print_unsigned_rec(n / 10);
	_putchar((n % 10) + '0');

	return (count + 1);
}

/**
 * print_int - prints a signed integer (%d and %i)
 * @args: list of arguments, the next one is the integer
 *
 * Return: number of characters printed
 */
int print_int(va_list args)
{
	int n = va_arg(args, int);
	unsigned int num;
	int count = 0;

	if (n < 0)
	{
		_putchar('-');
		count++;
		num = (unsigned int)(-(n + 1)) + 1;
	}
	else
	{
		num = (unsigned int)n;
	}

	return (count + print_unsigned_rec(num));
}
