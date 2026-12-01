# _printf

A custom implementation of the C standard library function `printf`, written for the Holberton School printf integration project.

## Prototype

    int _printf(const char *format, ...);

`_printf` writes output to stdout according to `format` and returns the number of characters printed (excluding the null byte), or -1 on error.

## Supported conversion specifiers

| Specifier | Prints |
|-----------|--------|
| %c | a single character |
| %s | a string ("(null)" if the string is NULL) |
| %% | a literal percent sign |
| %d, %i | a signed decimal integer |

## Behaviour on edge cases (same as printf)

- `format` is NULL: returns -1
- A lone `%` at the end of `format`: returns -1
- Unknown specifier (for example `%r`): prints it as is (`%r`)

## How it works

1. `_printf` walks through `format` one character at a time.
2. Normal characters are printed with `_putchar` (a wrapper around `write`).
3. When it finds `%`, it passes the next character to `handle_spec`.
4. `handle_spec` looks it up in a table of `{specifier, function}` pairs (function pointers) and calls the matching print function, which reads the next argument with `va_arg`.
5. Every function returns how many characters it printed, and `_printf` adds them up.

## Files

| File | Description |
|------|-------------|
| main.h | Header: spec_t structure and all prototypes |
| _printf.c | `_printf` and `handle_spec` |
| print_functions.c | `print_char`, `print_string`, `print_percent` |
| print_numbers.c | `print_int` and `print_unsigned_rec` (recursive digit printing) |
| _putchar.c | Writes one character to stdout with `write` |

## Compilation

    gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c

## Author

Noura Alomair
