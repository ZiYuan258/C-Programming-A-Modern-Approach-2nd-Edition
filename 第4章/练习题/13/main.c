#include <stdio.h>

int main()
{
    int i = 0;

    printf("++i = %d\n", ++i);
    i = 0;

    printf("i++ = %d\n", i++);
    i = 0;

    printf("i += 1 = %d\n", i += 1);

    return 0;
}
