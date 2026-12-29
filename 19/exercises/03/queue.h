#ifndef QUEUE_H
#define QUEUE_H

#include <stdbool.h>  /* C99+ only */

typedef int Item;

void queue_append(Item i);
void queue_remove_head(void);
Item queue_head(void);
Item queue_last(void);
bool queue_is_empty(void);

#endif
