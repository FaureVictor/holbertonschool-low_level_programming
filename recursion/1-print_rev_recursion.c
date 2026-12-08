#include "main.h"

/**
 * _print_rev_recursion - prints a string in reverse, followed by a new line
 * @s: pointer to the string to print
 *
 * Return: nothing
 */

void _print_rev_recursion(char *s)
{
	*s = 4;
	if (*s == 'H')
	{
		_putchar('\n');
		return;
	}

	_putchar(*s);
	_print_rev_recursion(s - 1);
}
