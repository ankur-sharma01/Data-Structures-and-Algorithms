/*
 * QUESTION:
 *
 * Given a binary tree, find the lowest common ancestor (LCA) of two given nodes in the tree.
 *
 * According to the definition of LCA on Wikipedia: "The lowest common ancestor is defined between two nodes p and q as the lowest node in T that has both p and q as descendants (where we allow a node to be a descendant of itself)."
 *
 * Example 1:
 * Input: root = [3,5,1,6,2,0,8,null,null,7,4], p = 5, q = 1
 * Output: 3
 * Explanation: The LCA of nodes 5 and 1 is 3.
 *
 * Find it: https://www.google.com/search?q=Given%20a%20binary%20tree%2C%20find%20the%20lowest%20common%20ancestor%20%28LCA%29%20of%20two%20given%20nodes%20in%20the%20tree.%20According
 */

// ---- write your solution below ----

class Solution {
public:
    int fun(TreeNode* root, TreeNode* p, TreeNode* q, TreeNode* ans) {
        // score calculation:
        if (root == nullptr)
            return 0;

        int left = fun(root->left, p, q, ans);
        int right = fun(root->right, p, q, ans);

        int self = 0;
        if (root->val == p || root->val == q)
            self = 1;

        int total = left + self + right;
        if (total == 2 && ans == nullptr)
            ans = root;

        return total;
    }

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode* ans = nullptr;
        fun(root, p, q, ans);
        return ans;
    }
};
