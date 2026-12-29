#include <stddef.h> /* offsetof */
#include <stdio.h>

struct s {
    char a;
    int b[2];
    float c;
} s1;

int main(void)
{
    printf("Size of struct s: %zu\n", sizeof(struct s));
    printf("Size and offset of member a: %zu -- %zu\n", 
           sizeof(s1.a), offsetof(struct s, a));
    printf("Size and offset of member b: %zu -- %zu\n",
           sizeof(s1.b), offsetof(struct s, b));
    printf("Size and offset of member c: %zu -- %zu\n",
           sizeof(s1.c), offsetof(struct s, c));
    return 0;
}
