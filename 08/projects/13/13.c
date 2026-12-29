#include <stdio.h>

int main(void) {

    int i, length;
    char c, initial, last[20] = {0};

    printf("Enter a first and last name: ");
    
    while ((c = getchar()) == ' ')
        ;
    initial = c;
    while ((getchar() != ' '))
        ;
    while ((c = getchar()) == ' ')
        ;
    for (i = 0; c != ' ' && c != '\n' && i < 20; c = getchar(), i++)
        last[i] = c;
    length = i;

    printf("You entered the name: ");
    for (i = 0; i < length; i++)
        putchar(last[i]);
    printf(", %c.\n", initial);

    return 0;
}
