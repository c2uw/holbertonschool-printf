#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>
#include <unistd.h>

int _putchar(char c);
int print_number(int n);
int print_conv(char spec, va_list args);
int _printf(const char *format, ...);

#endif
