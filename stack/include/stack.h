#pragma once

#include "stack_node.h"
#include <stddef.h>

struct stack {
    struct stack_node *top;
    size_t size;
};

int stack_init(struct stack *s);

int stack_free(struct stack *s);

struct stack_node *stack_peek(const struct stack *s);

struct stack_node *stack_pop(struct stack *s);

int stack_push(struct stack *s, const void *data);