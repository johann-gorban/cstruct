#pragma once

typedef struct queue_node {
    void *data;
    struct queue_node *next;
} queue_node;

int queue_node_init(queue_node *n, const void *data);

queue_node *queue_node_create(const void *data);

int queue_node_free(queue_node *n);