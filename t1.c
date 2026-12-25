#include <stdio.h>
#include <assert.h>

int max(int a, int b)
{
    if (a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

static unsigned checks;

int check_max(int a, int b, int expected)
{
    ++checks;
    return max(a, b) == expected;
}

int main(void)
{
    assert(check_max(8, 2, 8));
    assert(check_max(3, 5, 5));
    assert(check_max(4, 4, 4));
    assert(check_max(-5, -3, -3));
    assert(check_max(0, -1, 0));

    printf("[PASS] max: %u checks\n", checks);

    return 0;
}
