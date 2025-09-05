#include "tree_node.h"
#include "errors.h"

#include <stdlib.h>

int tree_node_init(tree_node *restrict n, const void *restrict data) {
    int status = OK;
    
    if (n == NULL) {
        status = NULLPTR_GIVEN;
        return status;
    }

    n->data = data;
    n->right = NULL;
    n->left = NULL;

    return status;
}

int tree_node_free(tree_node *n) {
    int status = OK;
    
    if (n == NULL) {
        return status;
    }

    if (n->left) {
        tree_node_free(n->left);
    }
    if (n->right) {
        tree_node_free(n->right);
    }

    free(n);

    return status;
}

tree_node *tree_node_create(const void *data) {
    tree_node *n = (tree_node *) malloc(sizeof(tree_node));
    
    if (n != NULL) {
        tree_node_init(n, data);
    }

    return n;
}