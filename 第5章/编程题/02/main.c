#include <stdio.h>

int main()
{
    int hours = 0, minutes = 0;

    printf("Enter a 24-hour time: ");
    scanf("%d:%d", &hours, &minutes);

    if (hours <= 12)
    {
        printf("Equivalent 12-hour time: %d:%02d AM.\n", hours, minutes);
    }
    else
    {
        printf("Equivalent 12-hour time: %d:%02d PM.\n", hours - 12, minutes);
    }

    return 0;
}
