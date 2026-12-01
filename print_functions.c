#include "main.h"

/**
 * print_char - prints a character
 * @args: list of arguments, the next one is the character
 *
 * Return: number of characters printed
 */
int print_char(va_list args)
{
	char c = (char)va_arg(args, int);

	return (_putchar(c));
}

/**
 * print_string - prints a string
 * @args: list of arguments, the next one is the string
 *
 * Return: number of characters printed
 */
int print_string(va_list args)
{
	char *str = va_arg(args, char *);
	int count = 0;

	if (str == NULL)
		str = "(null)";

	while (str[count] != '\0')
	{
		_putchar(str[count]);
		count++;
	}

	return (count);
}

/**
 * print_percent - prints a percent sign
 * @args: list of arguments (unused)
 *
 * Return: number of characters printed
 */
int print_percent(va_list args)
{
	(void)args;

	return (_putchar('%'));
}
