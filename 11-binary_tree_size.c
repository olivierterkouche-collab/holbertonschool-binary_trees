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
	int size = 0;

	if (tree == NULL)
		return (0);
	size++;
	size += binary_tree_size(tree->left) + binary_tree_size(tree->right);
	return (size);
}
