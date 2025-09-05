#pragma once

struct list_node {
    void *data;
    struct list_node *next;
};

int list_node_init(struct list_node *n, const void *data);

int list_node_free(struct list_node *n);