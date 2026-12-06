#include <stdio.h>

int main()
{
    unsigned int n = 0;
    long double result = 1.0L;

    printf("Enter a positive integer: ");
    scanf("%u", &n);

    for (int i = 1; i <= n; i++)
    {
        result *= i;
    }

    __mingw_printf("The factorial of %u: %.2Lf\n", n, result);

    return 0;
}
