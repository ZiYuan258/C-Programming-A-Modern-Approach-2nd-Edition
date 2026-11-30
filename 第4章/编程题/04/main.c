#include <stdio.h>

int main()
{
    int x = 0;

    printf("Enter a number between 0 and 32767: ");
    scanf("%d", &x);

    int i1 = x % 8;
    x /= 8;
    int i2 = x % 8;
    x /= 8;
    int i3 = x % 8;
    x /= 8;
    int i4 = x % 8;
    x /= 8;
    int i5 = x % 8;

    printf("In octal, your number is: %d%d%d%d%d\n", i5, i4, i3, i2, i1);

    return 0;
}
