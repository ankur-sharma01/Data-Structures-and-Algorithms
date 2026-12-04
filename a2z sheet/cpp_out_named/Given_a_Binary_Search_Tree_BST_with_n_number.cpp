/*
 * QUESTION:
 *
 * // Given a Binary Search Tree (BST) with n number of nodes and a value x, find the greatest value node of the BST which is smaller than or equal to x.
 * // Note: If x is smaller than the smallest node of the BST, then return -1.
 *
 * //
 *
 * Find it: https://www.google.com/search?q=//%20Given%20a%20Binary%20Search%20Tree%20%28BST%29%20with%20n%20number%20of%20nodes%20and%20a%20value%20x%2C%20find%20the
 */

// ---- write your solution below ----

int findFloor(TreeNode* root, int x) {
    if (root == nullptr) return -1;
    int ans = 0;
    if (root->val > x)
    {
        root = root->left;
    } else
    {
        ans = root->val;
        root = root->right;
    }

    return ans;
}
