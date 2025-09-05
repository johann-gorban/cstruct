#pragma once

#include "queue_node.h"

#include <stddef.h>

typedef struct queue {
    queue_node *head;
    queue_node *tail;
    size_t size;
} queue;

int queue_init(queue *q);

int queue_free(queue *q);

int queue_push(queue *q, const void *data);

void *queue_pop(queue *q);

size_t queue_size(const queue *q);

int queue_is_empty(const queue *q);

void *queue_peek(const queue *q);