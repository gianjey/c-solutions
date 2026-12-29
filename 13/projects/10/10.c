#include <stdio.h>

void reverse_name(char *name);

int main(void) {

    char name[81];

    printf("Enter a first and last name: ");
    fgets(name, sizeof(name) - 2, stdin); /* reversed name can be longer */
    reverse_name(name);
    printf("%s\n", name);

    return 0;
}

void reverse_name(char *name) {

    char *p = name, *q = name, initial;

    while (*p == ' ')
        p++;
    initial = *p;

    while (*p && *p != ' ')
        p++;
    while (*p == ' ')
        p++;

    while (*p && *p != ' ' && *p != '\n')
        *q++ = *p++;
    *q++ = ',';
    *q++ = ' ';
    *q++ = initial;
    *q++ = '.';
    *q = '\0';
}
