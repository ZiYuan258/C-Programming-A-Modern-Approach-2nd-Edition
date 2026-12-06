#include <stdio.h>

int main()
{
    char c = '\0', first = '\0';

    printf("Enter a first and last name: ");

    // 清理名之前的空格
    while ((c = getchar()) == ' ')
        ;

    first = c; // 保存名的第一个字符

    // 读取名的其余字符，直到遇到空格
    while ((c = getchar()) != ' ')
        ;

    // 清理名和姓之间的空格
    while ((c = getchar()) == ' ')
        ;

    // 读取并输出姓
    putchar(c);
    while ((c = getchar()) != '\n')
    {
        putchar(c); // 输出姓的字符
    }

    putchar(',');
    putchar(first);
    putchar('.');

    return 0;
}
