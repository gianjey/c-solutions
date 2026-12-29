#include <stdio.h>

#define MAX_VALUE 100

int main(void) {

    char c, *p, *q,
         terminating_char = '\0',
         words[MAX_VALUE + 1] = {0};

    printf("Enter a sentence: ");
    for (p = words; (c = getchar()) != '\n' && p < words + MAX_VALUE; p++) {
        if (c == '.' || c == '!' || c == '?') {
            terminating_char = c;
            break;
        }
        *p = c;
    }

    printf("Reversal of sentence: ");
    while (p > words) {
        while (*--p != ' ' && p != words)
            ;
        q = *p == ' ' ? p + 1 : words;
        while (*q != ' ' && *q != '\0')
            putchar(*q++);
        if (p > words)
            putchar(' ');
    }

    if (terminating_char != '\0')
        putchar(terminating_char);
    printf("\n");

    return 0;
}
