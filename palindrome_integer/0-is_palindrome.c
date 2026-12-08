#include "palindrome.h"

/**
 * is_palindrome - checks whether or not an unsigned integer is a palindrome
 * @n: number to be checked
 *
 * Description: the first and the last digits are compared, then both
 * are removed, until no digit is left. Reversing the number instead
 * could overflow an unsigned long, this way cannot.
 *
 * Return: 1 if n is a palindrome, 0 otherwise
 */
int is_palindrome(unsigned long n)
{
	unsigned long div = 1;

	while (n / div >= 10)
		div *= 10;

	while (n != 0)
	{
		if (n / div != n % 10)
			return (0);
		n = (n % div) / 10;
		div /= 100;
	}

	return (1);
}
