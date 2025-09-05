#include "stack_node.h"
#include "errors.h"

#include <stdlib.h>
#include <stddef.h>

int stack_node_init(struct stack_node *restrict n, const void *restrict data) {
    int status = OK;

    if (n == NULL) {
        status = NULLPTR_GIVEN;
        return status;
    }

    n->data = data;
    n->next = NULL;

    return status;
}

int stack_node_free(struct stack_node *n) {
    int status = OK;

    struct stack_node *current = n;
    while (current) {
        struct stack_node *next = current->next;

        // free(current->data);
        free(current);

        current = next;
    }

    return status;
}