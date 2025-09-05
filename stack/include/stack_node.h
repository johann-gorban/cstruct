#pragma once

struct stack_node {
    void *data;
    struct stack_node *next;
};

int stack_node_init(struct stack_node *n, const void *data);

int stack_node_free(struct stack_node *n);