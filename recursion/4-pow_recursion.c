#include "main.h"
#include <stdio.h>

/**
 * pow_recursion - calculates the value of x raised to the power of y
 * @x: the base number
 */
int _pow_recursion(int x, int y)
{
    if (y < 0)
        return (-1);
    else if (y == 0)
        return (1);
    else
        return (x * _pow_recursion(x, y - 1)); /** j'ai pas trop compris, on m'a expliquer */
}
