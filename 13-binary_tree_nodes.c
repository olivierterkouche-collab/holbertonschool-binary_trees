#include <stdio.h>
#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_nodes - counts the nodes
 * that have at least one child in a tree
 * @tree: the tree we count the nodes of
 *
 * Return: Returns the number of nodes
 * with at least one child in the tree
 */
size_t binary_tree_nodes(const binary_tree_t *tree)
{
	int count = 0;

	if (tree == NULL)
		return (0);
	if (tree->left != NULL || tree->right != NULL)
		count++;
	count += binary_tree_nodes(tree->left) + binary_tree_nodes(tree->right);
	return (count);
}
