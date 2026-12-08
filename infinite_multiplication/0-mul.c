#include <stdlib.h>
#include "holberton.h"

/**
 * _strlen - returns the length of a string
 * @s: string to measure
 *
 * Return: number of characters in @s
 */
int _strlen(char *s)
{
	int len = 0;

	while (s[len] != '\0')
		len++;

	return (len);
}

/**
 * is_number - checks that a string is only made of digits
 * @s: string to check
 *
 * Return: 1 if @s is a non-empty string of digits, 0 otherwise
 */
int is_number(char *s)
{
	int i;

	if (s[0] == '\0')
		return (0);

	for (i = 0; s[i] != '\0'; i++)
	{
		if (s[i] < '0' || s[i] > '9')
			return (0);
	}

	return (1);
}

/**
 * print_error - prints Error followed by a new line and exits with 98
 */
void print_error(void)
{
	char *msg = "Error\n";

	while (*msg != '\0')
		_putchar(*msg++);

	exit(98);
}

/**
 * multiply - multiplies two numbers stored as strings of digits
 * @num1: first number
 * @len1: number of digits of @num1
 * @num2: second number
 * @len2: number of digits of @num2
 *
 * Description: schoolbook multiplication. Digit i of @num1 times
 * digit j of @num2 is added to cell i + j + 1 of the result, then
 * the carry is propagated to the left.
 *
 * Return: array of len1 + len2 digits (most significant first),
 * or NULL if the allocation failed
 */
int *multiply(char *num1, int len1, char *num2, int len2)
{
	int *result, i, j, carry, sum;

	result = malloc(sizeof(int) * (len1 + len2));
	if (result == NULL)
		return (NULL);

	for (i = 0; i < len1 + len2; i++)
		result[i] = 0;

	for (i = len1 - 1; i >= 0; i--)
	{
		carry = 0;
		for (j = len2 - 1; j >= 0; j--)
		{
			sum = (num1[i] - '0') * (num2[j] - '0');
			sum += result[i + j + 1] + carry;
			result[i + j + 1] = sum % 10;
			carry = sum / 10;
		}
		result[i] += carry;
	}

	return (result);
}

/**
 * print_result - prints a number stored as an array of digits
 * @result: array of digits, most significant first
 * @len: number of digits in @result
 */
void print_result(int *result, int len)
{
	int i = 0;

	while (i < len - 1 && result[i] == 0)
		i++;

	for (; i < len; i++)
		_putchar(result[i] + '0');

	_putchar('\n');
}

/**
 * main - multiplies two positive numbers of any size
 * @argc: number of arguments
 * @argv: arguments: program name, num1, num2
 *
 * Return: 0 on success, exits with 98 on error
 */
int main(int argc, char *argv[])
{
	int len1, len2, *result;

	if (argc != 3 || !is_number(argv[1]) || !is_number(argv[2]))
		print_error();

	len1 = _strlen(argv[1]);
	len2 = _strlen(argv[2]);

	result = multiply(argv[1], len1, argv[2], len2);
	if (result == NULL)
		print_error();

	print_result(result, len1 + len2);
	free(result);

	return (0);
}
