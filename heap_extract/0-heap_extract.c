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
 * sift_down - moves a value down the heap until Max Heap order is restored
 * @node: pointer to the node holding the value to move
 */
static void sift_down(heap_t *node)
{
	heap_t *largest;
	int tmp;

	while (node != NULL)
	{
		largest = node;
		if (node->left != NULL && node->left->n > largest->n)
			largest = node->left;
		if (node->right != NULL && node->right->n > largest->n)
			largest = node->right;
		if (largest == node)
			return;

		tmp = node->n;
		node->n = largest->n;
		largest->n = tmp;
		node = largest;
	}
}

/**
 * heap_extract - extracts the root node of a Max Binary Heap
 * @root: double pointer to the root node of the heap
 *
 * Description: the root is replaced with the last level-order node of
 * the heap, which is freed, then the heap is rebuilt by moving that
 * value down.
 *
 * Return: value stored in the root node, or 0 on failure
 */
int heap_extract(heap_t **root)
{
	heap_t *last;
	int value;

	if (root == NULL || *root == NULL)
		return (0);

	value = (*root)->n;
	last = node_at_index(*root, heap_size(*root));
	if (last == *root)
	{
		free(*root);
		*root = NULL;
		return (value);
	}

	if (last->parent->left == last)
		last->parent->left = NULL;
	else
		last->parent->right = NULL;

	(*root)->n = last->n;
	free(last);
	sift_down(*root);

	return (value);
}
