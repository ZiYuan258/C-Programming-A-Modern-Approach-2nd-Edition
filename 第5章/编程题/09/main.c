#include <stdio.h>

int main()
{
    int month_1, day_1, year_1, month_2, day_2, year_2;

    printf("Enter first data (mm/dd/yy): ");
    scanf("%d/%d/%d", &month_1, &day_1, &year_1);

    printf("Enter second data (mm/dd/yy): ");
    scanf("%d/%d/%d", &month_2, &day_2, &year_2);

    int early_month, early_day, early_year;
    int later_month, later_day, later_year;

    if (year_1 < year_2)
    {
        early_month = month_1;
        early_day = day_1;
        early_year = year_1;

        later_month = month_2;
        later_day = day_2;
        later_year = year_2;
    }
    else if (year_1 == year_2)
    {
        if (month_1 < month_2)
        {
            early_month = month_1;
            early_day = day_1;
            early_year = year_1;

            later_month = month_2;
            later_day = day_2;
            later_year = year_2;
        }
        else if (month_1 == month_2)
        {
            if (day_1 < day_2)
            {
                early_month = month_1;
                early_day = day_1;
                early_year = year_1;

                later_month = month_2;
                later_day = day_2;
                later_year = year_2;
            }
            else
            {
                early_month = month_2;
                early_day = day_2;
                early_year = year_2;

                later_month = month_1;
                later_day = day_1;
                later_year = year_1;
            }
        }
        else
        {
            early_month = month_2;
            early_day = day_2;
            early_year = year_2;

            later_month = month_1;
            later_day = day_1;
            later_year = year_1;
        }
    }
    else
    {
        early_month = month_2;
        early_day = day_2;
        early_year = year_2;

        later_month = month_1;
        later_day = day_1;
        later_year = year_1;
    }

    printf("%d/%d/%.2d is earlier than %d/%d/%.2d", early_month, early_day, early_year, later_month, later_day, later_year);

    return 0;
}
