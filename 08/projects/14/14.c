#include <stdio.h>

#define MAX_VALUE 100

int main(void) {

    int i = 0,
        j;
    char c,
         terminating_char = '\0',
         words[MAX_VALUE] = {0};

    printf("Enter a sentence: ");
    for (i = 0; (c = getchar()) != '\n' && i < MAX_VALUE; i++) {
        if (c == '.' || c == '!' || c == '?') {
            terminating_char = c;
            break;
        }
        words[i] = c;
    }

    printf("Reversal of sentence: ");
    while (i > 0) {
        while (--i > 0 && words[i - 1] != ' ')
            ;
        j = i;
        while (j < MAX_VALUE && words[j] != ' ' && words[j] != '\0')
            putchar(words[j++]);
        if (i > 0) {
            putchar(' ');
            words[--i] = '\0';
        }
    }

    if (terminating_char != '\0')
        putchar(terminating_char);
    printf("\n");

    return 0;
}
