#include <stdio.h>
#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_is_full - Checks if a binary tree is full
 * @tree: a pointer to the tree check
 *
 * Return: Returns 0 if tree is not full 1 otherwise.
 */
int binary_tree_is_full(const binary_tree_t *tree)
{
	int leftfull;
	int rightfull;

	if (tree == NULL)
		return (0);
	if (tree->left == NULL && tree->right == NULL)
		return (1);
	if (tree->left != NULL && tree->right != NULL)
	{
		leftfull = binary_tree_is_full(tree->left);
		rightfull = binary_tree_is_full(tree->right);
		if (leftfull == 1 && rightfull == 1)
			return (1);
	}
	return (0);
}
