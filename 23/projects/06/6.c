#include <stdio.h>
#include <ctype.h> /* iscntrl */

int main(void)
{
    int c;

    while ((c = getchar()) != EOF)
    {
        if (iscntrl(c) && c != '\n')
            putchar('?');
        else
            putchar(c);
    }

    return 0;
}
