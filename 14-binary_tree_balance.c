#include <stdio.h>
#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_balance - computes the balance factor of a tree
 * @tree: pointer to the tree we compute the balance factor of
 *
 * Return: Returns the balance factor of the tree
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	int cl = 0;
	int cr = 0;

	if (tree == NULL)
		return (0);
	if (tree->left != NULL)
		cl = binary_tree_balance(tree->left) + 1;
	if (tree->right != NULL)
		cr = binary_tree_balance(tree->right) + 1;
	return (cl - cr);
}
