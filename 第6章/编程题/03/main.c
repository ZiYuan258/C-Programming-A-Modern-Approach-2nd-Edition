#include <stdio.h>

int main()
{
    int molecule = 0, denominator = 0;

    printf("Enter a fraction: ");
    scanf("%d/%d", &molecule, &denominator);

    int m = denominator, n = molecule;

    while (n != 0)
    {
        int temp = m % n;
        m = n;
        n = temp;
    }

    printf("In lowest terms: %d/%d\n", molecule / m, denominator / m);

    return 0;
}
