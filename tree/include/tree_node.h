#pragma once

typedef struct tree_node {
    void *data;
    struct tree_node *right;
    struct tree_node *left;
} tree_node;

int tree_node_init(tree_node *n, const void *data);

int tree_node_free(tree_node *n);

tree_node *tree_node_create(const void *data);