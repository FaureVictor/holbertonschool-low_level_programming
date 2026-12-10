#include "main.h"
#include <stdio.h>

/**
 * sqrt_recursion - returns the natural square root of a number
 * @n: the number to calculate the square root of
 * @guess: the current guess for the square root
 * Return: the natural square root of n, or -1 if n does not have a natural square root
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
