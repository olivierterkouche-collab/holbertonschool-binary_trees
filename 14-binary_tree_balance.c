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
	cl = binary_tree_height(tree->left);
	cr = binary_tree_height(tree->right);
	return (cl - cr);
}

/**
 * binary_tree_height - computes the height of a tree
 * @tree: pointer to the tree we compute the height of
 *
 * Return: Returns the height of the tree
 */
size_t binary_tree_height(const binary_tree_t *tree)
{
	int cl = 0;
	int cr = 0;

	if (tree == NULL)
		return (0);
	if (tree->left != NULL)
		cl = binary_tree_height(tree->left) + 1;
	if (tree->right != NULL)
		cr = binary_tree_height(tree->right) + 1;
	if (cl >= cr)
		return (cl);
	return (cr);
}
