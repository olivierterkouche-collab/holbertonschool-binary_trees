#include <stdio.h>
#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: pointer to the tree we check
 *
 * Return: Returns 1 if the tree is perfect 0 otherwise
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);
	if (binary_tree_balance(tree) == 0)
	{
		if (binary_tree_is_full(tree) == 1)
			return (1);
		return (0);
	}
	return (0);
}

/**
 * binary_tree_balance - computes the balance factor of a tree
 * @tree: pointer to the tree we compute the balance factor of
 *
 * Return: Returns the balance factor of the tree
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	int bf = 0;

	if (tree == NULL)
		return (0);
	bf = binary_tree_ed_height(tree->left) - binary_tree_ed_height(tree->right);
	return (bf);
}

/**
 * binary_tree_ed_height - computes the height of a tree counting edges
 * @tree: pointer to the tree we compute the edges height of
 *
 * Return: Returns the edge height of the tree
 */
size_t binary_tree_ed_height(const binary_tree_t *tree)
{
	int cl = 0;
	int cr = 0;

	if (tree == NULL)
		return (0);
	cl = binary_tree_ed_height(tree->left) + 1;
	cr = binary_tree_ed_height(tree->right) + 1;
	if (cl >= cr)
		return (cl);
	return (cr);
}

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
