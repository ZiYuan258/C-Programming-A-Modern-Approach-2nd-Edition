#include <stdio.h>
#include <math.h>

int main()
{
    double x = 0.0, y = 1.0;

    printf("Enter a number: ");
    scanf("%lf", &x);

    double average = (x + y) / 2.0;
    while (fabs(average - y) >= 0.00001 * y)
    {
        y = average;
        average = (x / y + y) / 2.0;
    }

    printf("Square root: %g", average);

    return 0;
}
