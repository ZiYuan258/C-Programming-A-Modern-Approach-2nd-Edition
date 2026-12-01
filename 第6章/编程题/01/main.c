#include <stdio.h>

int main()
{
    float n = 0.0f, max = 0.0f;

    for (;;)
    {
        printf("Enter a number: ");
        scanf("%f", &n);

        if (n > max)
        {
            max = n;
        }

        if (n <= 0.0f)
        {
            break;
        }
    }
    printf("The largest number entered was: %g\n", max);

    return 0;
}
