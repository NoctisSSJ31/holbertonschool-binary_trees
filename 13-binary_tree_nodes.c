size_t binary_tree_nodes(const binary_tree_t *tree)
{
	size_t count = 0, left_n, right_n;

	if (tree == NULL)
		return (0);

	if (tree->left != NULL || tree->right != NULL)
		count = 1;

	left_n = binary_tree_nodes(tree->left);
	right_n = binary_tree_nodes(tree->right);

	return (count + left_n + right_n);
}
