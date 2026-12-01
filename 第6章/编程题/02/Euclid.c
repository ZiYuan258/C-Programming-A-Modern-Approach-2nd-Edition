#include <stdio.h>

int main()
{
    int n = 0, m = 0;

    printf("Enter two integers: ");
    scanf("%d %d", &n, &m);

    while (n != 0)
    {
        int temp = m % n;
        m = n;
        n = temp;
    }
    printf("Greatest common divisor: %d\n", m);

    return 0;
}
