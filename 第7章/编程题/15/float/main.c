#include <stdio.h>

int main()
{
    unsigned int n = 0;
    float result = 1.0f;

    printf("Enter a positive integer: ");
    scanf("%u", &n);

    for (int i = 1; i <= n; i++)
    {
        result *= i;
    }

    printf("The factorial of %u: %.2f\n", n, result);

    return 0;
}
