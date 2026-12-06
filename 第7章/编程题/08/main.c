#include <stdio.h>
#include <ctype.h>

int main(void)
{
    int hour, minute, input_minutes;
    int best_dep, best_arr, best_diff, diff;
    char am_pm1 = '\0', am_pm2 = '\0';

    /* 8 个航班的起飞时间，单位：从午夜开始的分钟数 */
    int dep1 = 8 * 60 + 0;   /*  8:00 a.m. */
    int dep2 = 9 * 60 + 43;  /*  9:43 a.m. */
    int dep3 = 11 * 60 + 19; /* 11:19 a.m. */
    int dep4 = 12 * 60 + 47; /* 12:47 p.m. */
    int dep5 = 14 * 60 + 0;  /*  2:00 p.m. */
    int dep6 = 15 * 60 + 45; /*  3:45 p.m. */
    int dep7 = 19 * 60 + 0;  /*  7:00 p.m. */
    int dep8 = 21 * 60 + 45; /*  9:45 p.m. */

    /* 对应的抵达时间 */
    int arr1 = 10 * 60 + 16;
    int arr2 = 11 * 60 + 52;
    int arr3 = 13 * 60 + 31;
    int arr4 = 15 * 60 + 0;
    int arr5 = 16 * 60 + 8;
    int arr6 = 17 * 60 + 55;
    int arr7 = 21 * 60 + 20;
    int arr8 = 23 * 60 + 58;

    printf("Enter a 12-hour time: ");
    scanf("%d:%d %c", &hour, &minute, &am_pm1, &am_pm2);

    am_pm1 = tolower(am_pm1);

    if (am_pm1 == 'a' || hour == 12)
    {
        input_minutes = hour * 60 + minute;
    }
    else if (am_pm1 == 'p')
    {
        input_minutes = (hour + 12) * 60 + minute;
    }

    /* 先假设最接近的是第 1 个航班 */
    best_dep = dep1;
    best_arr = arr1;
    best_diff = input_minutes - dep1;
    if (best_diff < 0)
        best_diff = -best_diff;

    /* 第 2 个航班 */
    diff = input_minutes - dep2;
    if (diff < 0)
        diff = -diff;
    if (diff < best_diff)
    {
        best_diff = diff;
        best_dep = dep2;
        best_arr = arr2;
    }

    /* 第 3 个航班 */
    diff = input_minutes - dep3;
    if (diff < 0)
        diff = -diff;
    if (diff < best_diff)
    {
        best_diff = diff;
        best_dep = dep3;
        best_arr = arr3;
    }

    /* 第 4 个航班 */
    diff = input_minutes - dep4;
    if (diff < 0)
        diff = -diff;
    if (diff < best_diff)
    {
        best_diff = diff;
        best_dep = dep4;
        best_arr = arr4;
    }

    /* 第 5 个航班 */
    diff = input_minutes - dep5;
    if (diff < 0)
        diff = -diff;
    if (diff < best_diff)
    {
        best_diff = diff;
        best_dep = dep5;
        best_arr = arr5;
    }

    /* 第 6 个航班 */
    diff = input_minutes - dep6;
    if (diff < 0)
        diff = -diff;
    if (diff < best_diff)
    {
        best_diff = diff;
        best_dep = dep6;
        best_arr = arr6;
    }

    /* 第 7 个航班 */
    diff = input_minutes - dep7;
    if (diff < 0)
        diff = -diff;
    if (diff < best_diff)
    {
        best_diff = diff;
        best_dep = dep7;
        best_arr = arr7;
    }

    /* 第 8 个航班 */
    diff = input_minutes - dep8;
    if (diff < 0)
        diff = -diff;
    if (diff < best_diff)
    {
        best_diff = diff;
        best_dep = dep8;
        best_arr = arr8;
    }

    /* 输出起飞时间 */
    hour = best_dep / 60;
    minute = best_dep % 60;
    int hour12 = hour % 12;
    if (hour12 == 0)
        hour12 = 12;

    printf("Closest departure time is %d:%02d ", hour12, minute);
    if (hour < 12)
        printf("a.m.");
    else
        printf("p.m.");

    /* 输出抵达时间 */
    hour = best_arr / 60;
    minute = best_arr % 60;
    hour12 = hour % 12;
    if (hour12 == 0)
        hour12 = 12;

    printf(", arriving at %d:%02d ", hour12, minute);
    if (hour < 12)
        printf("a.m.");
    else
        printf("p.m.");

    printf("\n");

    return 0;
}
