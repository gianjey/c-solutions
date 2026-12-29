/* Prints a table of squares using a for statement */

#include <stdio.h>

int main(void) {

    short i, n;

    printf("This program prints a table of squares.\n");
    printf("Enter number of entries in table: ");
    scanf("%hd", &n);

    for (i = 1; i <= n; i++)
        printf("%20hd%20hd\n", i, (short) (i * i));


    return 0;
}
