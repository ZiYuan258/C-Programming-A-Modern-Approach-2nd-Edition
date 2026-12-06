#include <stdio.h>

int main()
{
    unsigned int n = 0;
    long long result = 1;

    printf("Enter a positive integer: ");
    scanf("%u", &n);

    for (int i = 1; i <= n; i++)
    {
        result *= i;
    }

    printf("The factorial of %u: %lld\n", n, result);

    return 0;
}
