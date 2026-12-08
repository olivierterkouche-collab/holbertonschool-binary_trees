#include <stdio.h>
#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_insert_right - inserts a node
 * as the right child of a given parent
 * if a right child already exists
 * it becomes the right child of the new node
 * @parent: pointer to the targeted parent
 * @value: the value contained by the new node
 *
 * Return: Returns a pointer to the new node or NULL if fail
 */
binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
{
	binary_tree_t *new;

	if (parent == NULL || !value)
		return (NULL);
	new = malloc(sizeof(binary_tree_t));
	if (new == NULL)
		return (NULL);
	new->n = value;
	new->parent = parent;
	if (parent->right != NULL)
	{
		new->right = parent->right;
		new->right->parent = new;
	}
	else
		new->right = NULL;
	parent->right = new;
	new->right = NULL;
	return (new);
}
