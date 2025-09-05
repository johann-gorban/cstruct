#include "queue_node.h"
#include "errors.h"

#include <stdlib.h>

int queue_node_init(queue_node *restrict n, const void *restrict data) {
    int status = OK;
    if (n == NULL) {
        status = NULLPTR_GIVEN;
        return status;
    }

    n->next = NULL;
    n->data = data;

    return status;
}

queue_node *queue_node_create(const void *data) {
    queue_node *n = (queue_node *) malloc(sizeof(queue_node));
    if (n) {
        queue_node_init(n, data);
    }

    return n;
}

int queue_node_free(queue_node *n) {
    int status = OK;

    if (n == NULL) {
        return status;
    }

    if (n->next) {
        queue_node_free(n->next);
    }

    free(n);
    return status;
}