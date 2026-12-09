#include <stdio.h>
#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_size - computes the size of a tree
 * @tree: pointer to the tree we want the size of
 *
 * Return: Returns the size of the tree
 */
size_t binary_tree_size(const binary_tree_t *tree)
{
	int size_left = 0;
	int size_right = 0;

	if (tree == NULL)
		return (0);
	size_left = binary_tree_size(tree->left) + 1;
	size_right = binary_tree_size(tree->right) + 1;
	return (size_left + size_right);
}
