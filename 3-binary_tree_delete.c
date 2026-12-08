#include <stdio.h>
#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_delete - deletes the whole tree freeing each node
 * @tree: pointer to the tree we delete
 */
void binary_tree_delete(binary_tree_t *tree)
{
	binary_tree_t *cursor;

	if (tree == NULL)
		return;
	cursor = tree;
	while (cursor->left != NULL || cursor->right != NULL)
	{
		if (cursor->left != NULL)
			cursor = cursor->left;
		else if (cursor->right != NULL)
			cursor = cursor->right;
	}
	if (cursor->left == NULL && cursor->right == NULL)
	{
		free(cursor);
	}
	binary_tree_delete(tree);
}
