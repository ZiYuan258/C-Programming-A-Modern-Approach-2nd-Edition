#include <stdio.h>

int main()
{
    int n = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    float e = 1.0f;

    for (int i = 1; i <= n; i++)
    {
        int temp = 1;
        for (int j = 1; j <= i; j++)
        {
            temp *= j;
        }
        e += (1.0f/temp);
    }
    printf("e = %.4f\n", e);

    return 0;
}
