#include <stdio.h>
#include <locale.h>
#include <string.h>

int main(void)
{
    char clocale[256];
    char *locale;

    /* the string may be overwritten by the next call of setlocale */
    strncpy(clocale, setlocale(LC_ALL, NULL), sizeof(clocale) - 1);
    clocale[sizeof(clocale) - 1] = '\0';
    locale = setlocale(LC_ALL, "");
    if (locale != NULL && strcmp(clocale, locale) == 0)
        printf("Current locale is same as C locale\n");
    else
        printf("Current locale differs from C locale\n");
    return 0;
}
