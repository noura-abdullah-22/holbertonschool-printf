#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>
#include <stddef.h>

/**
 * struct specifier - links a conversion specifier to its function
 * @spec: the conversion specifier character (e.g. 'c')
 * @f: pointer to the function that prints that conversion
 */
typedef struct specifier
{
	char spec;
	int (*f)(va_list args);
} spec_t;

int _printf(const char *format, ...);
int handle_spec(char c, va_list args);
int _putchar(char c);
int print_char(va_list args);
int print_string(va_list args);
int print_percent(va_list args);
int print_int(va_list args);
int print_unsigned_rec(unsigned int n);

#endif
