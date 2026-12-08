#include <stdio.h>
#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_insert_left - inserts a node as the left child of a given parent
 * if a left child already exists it becomes the left child of the new node
 * @parent: pointer to the targeted parent
 * @value: the value contained by the new node
 *
 * Return: Returns a pointer to the new node or NULL if fail
 */
binary_tree_t *binary_tree_insert_left(binary_tree_t *parent, int value)
{
	binary_tree_t *new;

	if (parent == NULL || !value)
		return (NULL);
	new = malloc(sizeof(binary_tree_t));
	if (new == NULL)
		return (NULL);
	new->n = value;
	new->parent = parent;
	if (parent->left != NULL)
	{
		new->left = parent->left;
		new->left->parent = new;
	}
	else
		new->left = NULL;
	parent->left = new;
	new->right = NULL;
	return (new);
}
