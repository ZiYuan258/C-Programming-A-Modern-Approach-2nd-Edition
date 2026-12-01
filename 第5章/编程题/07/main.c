#include <stdio.h>

int main(void)
{
    int a, b, c, d;
    int max1, min1, max2, min2;
    int max, min;

    printf("Enter four integers: ");
    scanf("%d %d %d %d", &a, &b, &c, &d);

    /* 第1条 if：确定 a、b 中的较大者和较小者 */
    if (a > b)
    {
        max1 = a;
        min1 = b;
    }
    else
    {
        max1 = b;
        min1 = a;
    }

    /* 第2条 if：确定 c、d 中的较大者和较小者 */
    if (c > d)
    {
        max2 = c;
        min2 = d;
    }
    else
    {
        max2 = d;
        min2 = c;
    }

    /* 第3条 if：合并两个较大者，得到最大值 */
    max = max1;
    if (max2 > max)
        max = max2;

    /* 第4条 if：合并两个较小者，得到最小值 */
    min = min1;
    if (min2 < min)
        min = min2;

    printf("Largest: %d\n", max);
    printf("Smallest: %d\n", min);

    return 0;
}
