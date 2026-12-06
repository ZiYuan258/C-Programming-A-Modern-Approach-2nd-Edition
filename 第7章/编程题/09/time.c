#include <stdio.h>
#include <ctype.h>

int main()
{
    int hour, minute;
    char c1 = '\0', c2 = '\0';

    printf("Enter a 12-hour time: ");
    scanf("%d:%d %c%c", &hour, &minute, &c1, &c2);

    c1 = toupper(c1);

    if (c1 == 'P')
    {
        hour += 12;
    }

    printf("Equivalent 24-hour time: %d:%02d\n", hour, minute);

    return 0;
}
