#include "binary_trees.h"

/**
 * tree_height - Measures the height of a binary tree in nodes
 * @tree: Pointer to the root node of the tree to measure
 *
 * Return: Height of the tree, or 0 if tree is NULL
 */
size_t tree_height(const binary_tree_t *tree)
{
size_t left_h = 0, right_h = 0;

if (tree == NULL)
return (0);

left_h = 1 + tree_height(tree->left);
right_h = 1 + tree_height(tree->right);

return (left_h > right_h ? left_h : right_h);
}

/**
 * binary_tree_balance - Measures the balance factor of a binary tree
 * @tree: Pointer to the root node of the tree to measure the balance factor
 *
 * Return: Balance factor, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
if (tree == NULL)
return (0);

return ((int)tree_height(tree->left) - (int)tree_height(tree->right));
}
