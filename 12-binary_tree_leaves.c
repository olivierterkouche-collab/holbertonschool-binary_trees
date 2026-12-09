#include <stdio.h>
#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_leaves - counts the leafs in a tree
 * @tree: the tree we count the leafs of
 *
 * Return: Returns the number of leaves in the tree
 */
size_t binary_tree_leaves(const binary_tree_t *tree)
{
	int count = 0;

	if (tree == NULL)
		return (0);
	if (tree->left == NULL && tree->right == NULL)
		count++;
	count += binary_tree_leaves(tree->left) + binary_tree_leaves(tree->right);
	return (count);
}
