#include "binary_trees.h"

/**
 * heap_size - counts the nodes of a binary tree
 * @tree: pointer to the root node of the tree
 *
 * Return: number of nodes in the tree, 0 if tree is NULL
 */
static size_t heap_size(const heap_t *tree)
{
	if (tree == NULL)
		return (0);

	return (1 + heap_size(tree->left) + heap_size(tree->right));
}

/**
 * node_at_index - finds a node from its level-order index
 * @root: pointer to the root node of the heap
 * @index: 1-based level-order index of the node to find
 *
 * Description: the bits of @index after the most significant one
 * describe the path from the root (0 = go left, 1 = go right).
 *
 * Return: pointer to the node at @index
 */
static heap_t *node_at_index(heap_t *root, size_t index)
{
	size_t bit = 1;

	while ((bit << 1) <= index)
		bit <<= 1;

	for (bit >>= 1; bit > 0 && root != NULL; bit >>= 1)
		root = (index & bit) ? root->right : root->left;

	return (root);
}

/**
 * sift_up - moves a value up the heap until Max Heap order is restored
 * @node: pointer to the node holding the value to move
 *
 * Return: pointer to the node where the value ends up
 */
static heap_t *sift_up(heap_t *node)
{
	int tmp;

	while (node->parent != NULL && node->n > node->parent->n)
	{
		tmp = node->n;
		node->n = node->parent->n;
		node->parent->n = tmp;
		node = node->parent;
	}

	return (node);
}

/**
 * heap_insert - inserts a value into a Max Binary Heap
 * @root: double pointer to the root node of the Heap
 * @value: value to store in the node to be inserted
 *
 * Return: pointer to the inserted node, or NULL on failure
 */
heap_t *heap_insert(heap_t **root, int value)
{
	heap_t *parent, *node;
	size_t index;

	if (root == NULL)
		return (NULL);

	if (*root == NULL)
	{
		*root = binary_tree_node(NULL, value);
		return (*root);
	}

	index = heap_size(*root) + 1;
	parent = node_at_index(*root, index / 2);
	node = binary_tree_node(parent, value);
	if (node == NULL)
		return (NULL);

	if (index & 1)
		parent->right = node;
	else
		parent->left = node;

	return (sift_up(node));
}
