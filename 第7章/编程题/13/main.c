#include <stdio.h>

int main()
{
    char c = '\0';
    int words = 0, chars = 0;

    printf("Enter a sentence: ");

    while ((c = getchar()) != '\n')
    {
        if (c == ' ')
        {
            words++;
        }
        else
        {
            chars++;
        }
    }

    printf("Average word length: %.1lf\n", (double)chars / (words + 1));
}
