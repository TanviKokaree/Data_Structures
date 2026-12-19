int cameras = 0;

int solve(struct TreeNode* root) {
    if (root == NULL)
        return 1;

    int left = solve(root->left);
    int right = solve(root->right);

    if (left == 0 || right == 0) {
        cameras++;
        return 2;
    }

    if (left == 2 || right == 2)
        return 1;

    return 0;
}

int minCameraCover(struct TreeNode* root) {
    cameras = 0;

    if (solve(root) == 0)
        cameras++;

    return cameras;
}
