#include "unity.h"
#include "factorial.h"

void setUp(void) {}
void tearDown(void) {}

void test_factorial_zero(void)
{
    TEST_ASSERT_EQUAL_UINT32(1u, factorial(0));
}

void test_factorial_one(void)
{
    TEST_ASSERT_EQUAL_UINT32(1u, factorial(1));
}

void test_factorial_small_values(void)
{
    TEST_ASSERT_EQUAL_UINT32(2u, factorial(2));
    TEST_ASSERT_EQUAL_UINT32(6u, factorial(3));
    TEST_ASSERT_EQUAL_UINT32(24u, factorial(4));
    TEST_ASSERT_EQUAL_UINT32(120u, factorial(5));
    TEST_ASSERT_EQUAL_UINT32(3628800u, factorial(10));
}

void test_factorial_twelve_max_uint32(void)
{
    /* 12! is the largest factorial that fits in uint32_t */
    TEST_ASSERT_EQUAL_UINT32(479001600u, factorial(12));
}

int main(void)
{
    UNITY_BEGIN();

    RUN_TEST(test_factorial_zero);
    RUN_TEST(test_factorial_one);
    RUN_TEST(test_factorial_small_values);
    RUN_TEST(test_factorial_twelve_max_uint32);

    return UNITY_END();
}
