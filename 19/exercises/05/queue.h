#ifndef QUEUE_H
#define QUEUE_H

#include <stdbool.h>  /* C99+ only */

#define QUEUE_SIZE 100

typedef int Item;

typedef struct {
    Item contents[QUEUE_SIZE];
    int empty_index;
    int removal_index;
    int items;
} Queue;

void queue_append(Queue *q, Item i);
void queue_remove_head(Queue *q);
Item queue_head(const Queue *q);
Item queue_last(const Queue *q);
bool queue_is_empty(const Queue *q);

#endif
