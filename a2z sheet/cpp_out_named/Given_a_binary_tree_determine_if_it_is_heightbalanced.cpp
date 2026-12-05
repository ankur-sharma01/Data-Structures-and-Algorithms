/*
 * QUESTION:
 *
 * Given a binary tree, determine if it is height-balanced.
 *
 * Find it: https://www.google.com/search?q=Given%20a%20binary%20tree%2C%20determine%20if%20it%20is%20height-balanced.
 */

// ---- write your solution below ----

// bottom up dfs:
class Solution {
public:
    int check(TreeNode* root) {
        if (root == nullptr) return 0;

        int leftH = check(root->left);
        // what if abs(leftH - rightH) > 1:
        if (leftH == -1) return -1;

        int rightH = check(root->right);
        if (rightH == -1) return -1;

        if (abs(leftH - rightH) > 1) return -1;

        return (1 + max(leftH, rightH));
    }

    bool isBalanced(TreeNode* root) {
        return check(root) != -1;
    }
};
