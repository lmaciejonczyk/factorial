#include "factorial.h"

uint32_t factorial(uint8_t n)
{
	uint32_t result = 1;

	for (uint8_t i = 1; i <= n; i++) {
		result = result * i;
	}

	return result;
}

uint32_t factorial(uint8_t n)
{
	switch (n) {
	case 0:
	case 1:
		return 1;
	default:
		return n * factorial(n - 1);
	}
}

uint32_t factorial_acc(uint8_t n, uint32_t acc)
{
	if (n <= 1) {
		return acc;
	}

	return factorial_acc((uint8_t)(n - 1), acc * n);
}

uint32_t factorial(uint8_t n)
{
	return factorial_acc(n, 1);
}
