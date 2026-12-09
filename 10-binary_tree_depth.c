#include <stdio.h>
#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_depth - computes the depth of a tree
 * @tree: pointer to the tree we compute the depth of
 *
 * Return: Returns the depth of the tree
 */
size_t binary_tree_depth(const binary_tree_t *tree)
{
	int depth = 0;

	if (tree == NULL)
		return (0);
	if (tree->parent != NULL)
		depth = binary_tree_height(tree->parent) + 1;
	return (depth);
}
