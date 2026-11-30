#include <stdio.h>

int main()
{
    int x = 0;

    printf("Enter a three-digit number: ");
    scanf("%d", &x);

    printf("The reversal is: %d%d%d\n", x % 10, (x / 10) % 10, x / 100);

    return 0;
}
