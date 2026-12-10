#include "main.h"
#include <stdio.h>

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
        return (_is_prime_helper(n, 3 - 1))
}
