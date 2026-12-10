#include "main.h"
#include <stdio.h>

/**
 * is_prime_helper - checks if a number is prime
 * @n: the number to check
 * @d: the divisor to test
 */
int is_prime_helper(int n, int d)
{
	if (d * d > n)
		return (1);
	else if (n % d == 0)
		return (0);
	else
		return (is_prime_helper(n, d + 2));
}

/**
 * is_prime_number - checks if a number is prime
 * @n: the number to check
 */
int is_prime_number(int n)
{
	if (n <= 1)
		return (0);
	else if (n == 2)
		return (1);
	else if (n % 2 == 0)
		return (0);
	else
		return (is_prime_helper(n, 3));
}
