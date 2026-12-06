#include <stdio.h>

typedef char Int8;
typedef short Int16;
typedef long Int32;

int main(void)
{
    printf("Int8: %d bytes\n", sizeof(Int8));
    printf("Int16: %d bytes\n", sizeof(Int16));
    printf("Int32: %d bytes\n", sizeof(Int32));

    return 0;
}
