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

int main(void)
{
    assert(max(8, 2) == 8);
    assert(max(3, 5) == 5);
    assert(max(4, 4) == 4);
    assert(max(-5, -3) == -3);
    assert(max(0, -1) == 0);

    printf("All tests passed!\n");

    return 0;
}
