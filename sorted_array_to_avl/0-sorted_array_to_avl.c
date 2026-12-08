#include <stdlib.h>
#include "binary_trees.h"

/**
 * free_tree - deletes a binary tree
 * @tree: pointer to the root node of the tree to delete
 */
static void free_tree(avl_t *tree)
{
	if (tree == NULL)
		return;
	free_tree(tree->left);
	free_tree(tree->right);
	free(tree);
}

/**
 * build_avl - builds an AVL tree from a part of a sorted array
 * @array: pointer to the first element of the sorted array
 * @start: index of the first element of the part
 * @end: index of the last element of the part
 * @parent: parent of the node to create
 *
 * Description: the middle element becomes the root, the left part
 * builds the left subtree and the right part the right subtree, so the
 * heights of both subtrees differ by at most 1 without any rotation.
 *
 * Return: pointer to the root of the subtree, or NULL if the part is
 * empty or on failure
 */
static avl_t *build_avl(int *array, long start, long end, avl_t *parent)
{
	avl_t *node;
	long mid;

	if (start > end)
		return (NULL);

	mid = start + (end - start) / 2;
	node = malloc(sizeof(avl_t));
	if (node == NULL)
		return (NULL);
	node->n = array[mid];
	node->parent = parent;
	node->right = NULL;

	node->left = build_avl(array, start, mid - 1, node);
	if (start <= mid - 1 && node->left == NULL)
	{
		free(node);
		return (NULL);
	}

	node->right = build_avl(array, mid + 1, end, node);
	if (mid + 1 <= end && node->right == NULL)
	{
		free_tree(node);
		return (NULL);
	}

	return (node);
}

/**
 * sorted_array_to_avl - builds an AVL tree from a sorted array
 * @array: pointer to the first element of the array to convert
 * @size: number of elements in @array
 *
 * Return: pointer to the root node of the created AVL tree,
 * or NULL on failure
 */
avl_t *sorted_array_to_avl(int *array, size_t size)
{
	if (array == NULL || size == 0)
		return (NULL);

	return (build_avl(array, 0, (long)size - 1, NULL));
}
