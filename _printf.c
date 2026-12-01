#include "main.h"

/**
 * handle_spec - finds and runs the function for a conversion specifier
 * @c: the character after '%'
 * @args: list of arguments
 *
 * Return: number of characters printed
 */
int handle_spec(char c, va_list args)
{
	spec_t specs[] = {
		{'c', print_char},
		{'s', print_string},
		{'%', print_percent},
		{'d', print_int},
		{'i', print_int},
		{'\0', NULL}
	};
	int i = 0;

	while (specs[i].spec != '\0')
	{
		if (specs[i].spec == c)
			return (specs[i].f(args));
		i++;
	}

	_putchar('%');
	_putchar(c);
	return (2);
}

/**
 * _printf - produces output according to a format
 * @format: character string with zero or more directives
 *
 * Return: the number of characters printed, or -1 on error
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i = 0, count = 0;

	if (format == NULL)
		return (-1);

	va_start(args, format);
	while (format[i] != '\0')
	{
		if (format[i] != '%')
		{
			_putchar(format[i]);
			count++;
		}
		else
		{
			if (format[i + 1] == '\0')
			{
				va_end(args);
				return (-1);
			}
			i++;
			count += handle_spec(format[i], args);
		}
		i++;
	}
	va_end(args);

	return (count);
}
