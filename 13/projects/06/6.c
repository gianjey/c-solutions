#include <ctype.h> /* toupper */
#include <stdio.h>

#define NUM_PLANETS 9

int compare_ignore_case(const char *s, const char *t);

int main(int argc, char *argv[]) {

    char *planets[] = {"Mercury", "Venus", "Earth",
                       "Mars", "Jupiter", "Saturn",
                       "Uranus", "Neptune", "Pluto"};
    int i, j;

    for (i = 1; i < argc; i++) {
        for (j = 0; j < NUM_PLANETS; j++)
            if (compare_ignore_case(argv[i], planets[j]) == 0) {
                printf("%s is planet %d\n", argv[i], j + 1);
                break;
            }
        if (j == NUM_PLANETS)
            printf("%s is not a planet\n", argv[i]);
    }
    return 0;
}

/* Like strcmp, but ignores the case of letters */
int compare_ignore_case(const char *s, const char *t) {

    while (*s && toupper((unsigned char) *s) == toupper((unsigned char) *t)) {
        s++;
        t++;
    }
    return toupper((unsigned char) *s) - toupper((unsigned char) *t);
}
