#include "binary_trees.h"

/**
 * leftmost_depth - Finds the depth of the leftmost leaf
 * @tree: Pointer to the root node
 *
 * Return: Depth of the leftmost leaf
 */
size_t leftmost_depth(const binary_tree_t *tree)
{
size_t d = 0;

while (tree != NULL)
{
d++;
tree = tree->left;
}
return (d);
}

/**
 * is_perfect_recursive - Recursively checks if a tree is perfect
 * @tree: Pointer to the current node
 * @depth: Expected leaf depth
 * @level: Current node level
 *
 * Return: 1 if perfect, 0 otherwise
 */
int is_perfect_recursive(const binary_tree_t *tree, size_t depth, size_t level)
{
if (tree == NULL)
return (1);

if (tree->left == NULL && tree->right == NULL)
return (depth == level + 1);

if (tree->left == NULL || tree->right == NULL)
return (0);

return (is_perfect_recursive(tree->left, depth, level + 1) &&
is_perfect_recursive(tree->right, depth, level + 1));
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node of the tree to check
 *
 * Return: 1 if perfect, 0 otherwise or if tree is NULL
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
size_t depth;

if (tree == NULL)
return (0);

depth = leftmost_depth(tree);
return (is_perfect_recursive(tree, depth, 0));
}
