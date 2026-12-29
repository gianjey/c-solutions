#include <stdio.h>
#include <stdlib.h> /* exit */
#include "queue.h"

#define QUEUE_SIZE 100

static void queue_overflow(void);
static void queue_underflow(void);

static Item contents[QUEUE_SIZE];
static int empty_index = 0;
static int removal_index = 0;
static int items = 0;

void queue_append(Item i)
{
    if (items < QUEUE_SIZE)
    {
        contents[empty_index] = i;
        empty_index = ((empty_index + 1) == QUEUE_SIZE)
            ? 0 : empty_index + 1;
        items++;
    } else
        queue_overflow();
}

void queue_remove_head(void)
{
    if (!queue_is_empty())
    {
        removal_index = ((removal_index + 1) == QUEUE_SIZE)
            ? 0 : removal_index + 1;
        items--;
    } else
        queue_underflow();
}

Item queue_head(void)
{
    if (queue_is_empty())
        queue_underflow();
    return contents[removal_index];
}

Item queue_last(void)
{
    if (queue_is_empty())
        queue_underflow();
    if (empty_index == 0)
        return contents[QUEUE_SIZE-1];
    else
        return contents[empty_index-1];
}

bool queue_is_empty(void)
{
    return items == 0;
}

static void queue_underflow(void)
{
    printf("Error: queue empty\n");
    exit(EXIT_FAILURE);
}

static void queue_overflow(void)
{
    printf("Error: queue full\n");
    exit(EXIT_FAILURE);
}
