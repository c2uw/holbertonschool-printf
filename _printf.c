#include "main.h"

/**
 * _putchar - writes a character to stdout
 * @c: the character to print
 *
 * Return: 1 on success, -1 on error
 */
int _putchar(char c)
{
	return (write(1, &c, 1));
}

/**
 * print_conv - prints one conversion specifier
 * @spec: the character after the '%'
 * @args: the list of arguments
 *
 * Return: number of characters printed
 */
int print_conv(char spec, va_list args)
{
	char *s;
	int n = 0;

	switch (spec)
	{
	case 'c':
		return (_putchar((char)va_arg(args, int)));
	case 's':
		s = va_arg(args, char *);
		if (s == NULL)
			s = "(null)";
		while (*s)
			n += _putchar(*s++);
		return (n);
	case 'd':
	case 'i':
		return (print_number(va_arg(args, int)));
	case '%':
		return (_putchar('%'));
	default:
		n += _putchar('%');
		n += _putchar(spec);
		return (n);
	}
}

/**
 * _printf - produces output according to a format
 * @format: the format string
 *
 * Return: number of characters printed, or -1 on error
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i, count = 0;

	if (format == NULL)
		return (-1);

	va_start(args, format);
	for (i = 0; format[i] != '\0'; i++)
	{
		if (format[i] != '%')
		{
			count += _putchar(format[i]);
			continue;
		}
		i++;
		if (format[i] == '\0')
		{
			va_end(args);
			return (-1);
		}
		count += print_conv(format[i], args);
	}
	va_end(args);

	return (count);
}
