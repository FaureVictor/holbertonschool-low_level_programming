#include "main.h"
#include <stdio.h>

/**
 * _print_rev_recursion - prints a string in reverse, followed by a new line
 * @s: pointer to the string to print
 *
 * Return: nothing
 */
void print_rev_recursion(char *s)
{
    if (*s == '\0')
        return;
    print_rev_recursion(s + 1);
    putchar(*s);
}
