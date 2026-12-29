#ifndef STACK2_H
#define STACK2_H

#include <stdbool.h> /* C99+ only */

typedef int Item;

struct node {
    Item value;
    struct node *next;
};

/* A Stack variable must be initialized with make_empty before use
   (or declared as  Stack s = {NULL};) */
typedef struct {
    struct node *top;
} Stack;

void make_empty(Stack *s);
bool is_empty(const Stack *s);
bool is_full(const Stack *s);
void push(Stack *s, Item i);
Item pop(Stack *s);

#endif
