#include <stdio.h>

int main()
{
    unsigned int n = 0;
    short result = 1;

    printf("Enter a positive integer: ");
    scanf("%u", &n);

    for (short i = 1; i <= n; i++)
    {
        result *= i;
    }

    printf("The factorial of %u: %hd\n", n, result);

    return 0;
}
