#include "list_node.h"
#include "errors.h"

#include <stdlib.h>
#include <stddef.h>

int list_node_init(struct list_node *restrict n, const void *restrict data) {
    int status = OK;

    if (n == NULL) {
        status = NULLPTR_GIVEN;
        return status;
    }

    n->data = data;
    n->next = NULL;

    return status;
}

int list_node_free(struct list_node *restrict n) {
    int status = OK;

    struct list_node *current = n;
    while (current) {
        struct list_node *next = current->next;

        // free(current->data);
        free(current);

        current = next;
    }

    return status;
}