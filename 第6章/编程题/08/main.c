#include <stdio.h>

int main()
{
    int days = 0, day_of_week = 0;

    printf("Enter number of days in month: ");
    scanf("%d", &days);
    printf("Enter starting day of the week (1=Sun, 7=Sat): ");
    scanf("%d", &day_of_week);

    for (int i = 1; i <= day_of_week - 1; i++)
    {
        printf("   ");
    }

    for (int i = 1; i <= days; day_of_week = (day_of_week + 1) % 7, i++)
    {
        printf("%2d ", i);

        if (day_of_week % 7 == 0)
        {
            printf("\n");
        }
    }

    return 0;
}
