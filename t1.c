#include <stdio.h>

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

int main(void)
{
    const struct
    {
        int a, b, expected;
    } cases[] = {
        {8, 2, 8},
        {3, 5, 5},
        {4, 4, 4},
        {-5, -3, -3},
        {0, -1, 0},
    };

    size_t checks = 0;
    for (size_t i = 0; i < sizeof(cases) / sizeof(cases[0]); ++i)
    {
        int actual = max(cases[i].a, cases[i].b);
        if (actual != cases[i].expected)
        {
            fprintf(stderr, "[FAIL] max(%d, %d): expected %d, got %d\n",
                    cases[i].a, cases[i].b, cases[i].expected, actual);
            return 1;
        }
        ++checks;
    }

    printf("[PASS] max: %zu checks\n", checks);
    return 0;
}
