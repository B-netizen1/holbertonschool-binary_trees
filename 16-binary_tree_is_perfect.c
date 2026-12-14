#include "binary_trees.h"

/**
 * perfect_check - Checks if all leaves have the same depth
 * @tree: Pointer to the current node
 * @depth: Expected depth of leaves
 * @level: Current level
 *
 * Return: 1 if perfect, otherwise 0
 */
static int perfect_check(const binary_tree_t *tree,
			 size_t depth, size_t level)
{
	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (depth == level);

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	return (perfect_check(tree->left, depth, level + 1) &&
		perfect_check(tree->right, depth, level + 1));
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node
 *
 * Return: 1 if perfect, otherwise 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	const binary_tree_t *temp;
	size_t depth = 0;

	if (tree == NULL)
		return (0);

	temp = tree;

	while (temp->left != NULL)
	{
		depth++;
		temp = temp->left;
	}

	return (perfect_check(tree, depth, 0));
}
