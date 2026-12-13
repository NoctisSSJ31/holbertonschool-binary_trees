#include <stddef.h>
#include "binary_trees.h"

/**
 * tree_height - measures the height of a binary tree in nodes
 * @tree: pointer to the root node of the tree to measure
 *
 * Return: height in nodes, or 0 if tree is NULL
 */
static int tree_height(const binary_tree_t *tree)
{
	int left_h, right_h;

	if (tree == NULL)
		return (0);

	left_h = tree_height(tree->left);
	right_h = tree_height(tree->right);

	if (left_h >= right_h)
		return (left_h + 1);

	return (right_h + 1);
}

/**
 * binary_tree_balance - measures the balance factor of a binary tree
 * @tree: pointer to the root node of the tree to measure the balance factor
 *
 * Return: balance factor, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (tree_height(tree->left) - tree_height(tree->right));
}
