#include "main.h"
#include <stdio.h>

/**
 * _sqrt_helper - finds the natural square root by trying each number
 * @n: the number to find the square root of
 * @guess: the number to try
 * Return: the square root of n, or -1 if there is none
 */

int _sqrt_helper(int n, int guess)
{
    if (guess * guess == n)
        return (guess);
    else if (guess * guess > n)
        return (-1);
    else
        return (_sqrt_helper(n, guess + 1));
}

int _sqrt_recursion(int n)
{
	return (_sqrt_helper(n, 1));
}
