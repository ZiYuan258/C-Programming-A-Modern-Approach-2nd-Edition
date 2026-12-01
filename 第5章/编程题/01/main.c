#include <stdio.h>

int main()
{
    int x = 0;

    printf("Enter a number: ");
    scanf("%d", &x);

    if (x >= 0 && x <= 9)
    {
        printf("The number %d has 1 digit.\n", x);
    }
    else if (x >= 10 && x <= 99)
    {
        printf("The number %d has 2 digits.\n", x);
    }
    else if (x >= 100 && x <= 999)
    {
        printf("The number %d has 3 digits.\n", x);
    }
    else
    {
        printf("The number %d has more than 3 digits.\n", x);
    }

    return 0;
}
