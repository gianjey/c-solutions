#include <stdio.h>
#include <string.h> /* strchr */
#include <ctype.h>  /* isspace */

int main(void)
{
    int c, d = '\0';
    int count = 0;

    while ((c = getchar()) != EOF)
    {
        if (d != '\0' && strchr(".?!", d) != NULL && isspace(c))
            count++;
        d = c;
    }

    printf("Number of sentences: %d\n", count);

    return 0;
}
