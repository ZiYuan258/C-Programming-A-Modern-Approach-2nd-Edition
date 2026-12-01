#include <stdio.h>

int main(void)
{
    double epsilon;

    printf("Enter a value for epsilon: ");
    scanf("%lf", &epsilon);

    double e = 1.0;

    for (int i = 1;; i++)
    {
        double temp = 1.0;

        for (int j = 1; j <= i; j++)
        {
            temp *= j;
        }

        double term = 1.0 / temp;

        if (term < epsilon)
        {
            break;
        }

        e += term;
    }

    printf("e = %.4f\n", e);

    return 0;
}
