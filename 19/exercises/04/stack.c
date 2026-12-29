#include <stdio.h>
#include <stdlib.h> /* exit */
#include "stack.h"

static void terminate(char *message);

void make_empty(Stack *s)
{
    s->top = 0;
}

bool is_empty(const Stack *s)
{
    return s->top == 0;
}

bool is_full(const Stack *s)
{
    return s->top == STACK_SIZE;
}

void push(Stack *s, Item i)
{
    if (is_full(s))
        terminate("Error: stack overflow\n");
    s->contents[s->top++] = i;
}

Item pop(Stack *s)
{
    if (is_empty(s))
        terminate("Error: stack underflow\n");
    return s->contents[--s->top];
}

static void terminate(char *message)
{
    printf("%s", message);
    exit(EXIT_FAILURE);
}
