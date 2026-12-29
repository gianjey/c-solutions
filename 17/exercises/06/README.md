### Exercise 17.06

Modify the `delete_from_list` function so that is uses only one pointer variable
instead of two (`cur` and `prev`).

### Solution

```c
struct node *delete_from_list(struct node *list, int n) {
    struct node *cur;
    if (list == NULL)
        return NULL;
    if (list->value == n) {
        cur = list->next;
        free(list);
        return cur;
    }
    list->next = delete_from_list(list->next, n);
    return list;
}
```
