#include <stdio.h>

int main()
{
    int input_month, input_day, input_year;

    printf("Enter a data (mm/dd/yy): ");
    scanf("%d/%d/%d", &input_month, &input_day, &input_year);

    int early_month = input_month, early_day = input_day, early_year = input_year;

    for (;;)
    {
        printf("Enter a data (mm/dd/yy): ");
        scanf("%d/%d/%d", &input_month, &input_day, &input_year);

        if (input_month == 0 && input_day == 0 && input_year == 0)
        {
            break;
        }

        if (input_year < early_year)
        {
            early_month = input_month;
            early_day = input_day;
            early_year = input_year;
        }
        else if (input_year == early_year)
        {
            if (input_month < early_month)
            {
                early_month = input_month;
                early_day = input_day;
                early_year = input_year;
            }
            else if (input_month == early_month)
            {
                if (input_day < early_day)
                {
                    early_month = input_month;
                    early_day = input_day;
                    early_year = input_year;
                }
            }
        }
    }

    printf("%d/%d/%02d is the earliest date.\n", early_month, early_day, early_year);

    return 0;
}
