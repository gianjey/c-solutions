#include <stdio.h>
#include <stdlib.h> /* exit */
#include "stack2.h"

static void terminate(char *message);

/* The stack must have been initialized to {NULL} before the first call */
void make_empty(Stack *s)
{
    while (!is_empty(s))
        pop(s);
}

bool is_empty(const Stack *s)
{
    return s->top == NULL;
}

bool is_full(const Stack *s)
{
    return false;
}

void push(Stack *s, Item i)
{
    struct node *new_node = malloc(sizeof(struct node));
    if (new_node == NULL)
        terminate("Error: stack overflow\n");
    new_node->value = i;
    new_node->next = s->top;
    s->top = new_node;
}

Item pop(Stack *s)
{
    if (is_empty(s))
        terminate("Error: stack underflow\n");
    struct node *temp;
    Item value = s->top->value;
    temp = s->top;
    s->top = s->top->next;
    free(temp);
    return value;
}

static void terminate(char *message)
{
    printf("%s", message);
    exit(EXIT_FAILURE);
}
