#include <stdio.h>

int main()
{
    double num = 0.0, result = 0.0;
    char operator = '\0';

    printf("Enter a expression: ");

    scanf("%lf", &result);

    while ((operator = getchar()) != '\n')
    {
        scanf("%lf", &num);

        switch (operator)
        {
        case '+':
            result += num;
            break;
        case '-':
            result -= num;
            break;
        case '*':
            result *= num;
            break;
        case '/':
            result /= num;
            break;
        default:
            break;
        }
    }

    printf("Value of expression: %g", result);

    return 0;
}
