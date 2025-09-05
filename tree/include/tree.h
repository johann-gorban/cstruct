#pragma once

#include "tree_node.h"

#include <stddef.h>

typedef struct tree {
    tree_node *root;
    size_t size;
} tree;

int tree_init(tree *t);

int tree_free(tree *t);

int tree_insert(tree *t, const void *data, int (*cmp)(const void *, const void *));

int tree_to_array(tree *t, void **arr);

const tree_node *tree_DFS(const tree *t, const void *data, int (*cmp)(const void *, const void *));

const tree_node *tree_BFS(const tree *t, const void *data, int (*cmp)(const void *, const void *));

size_t tree_size(const tree *t);