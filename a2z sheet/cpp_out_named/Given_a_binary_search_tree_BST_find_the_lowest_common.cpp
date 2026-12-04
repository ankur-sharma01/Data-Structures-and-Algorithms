/*
 * QUESTION:
 *
 * Given a binary search tree (BST), find the lowest common ancestor (LCA) node of two given nodes in the BST.
 *
 * According to the definition of LCA on Wikipedia: “The lowest common ancestor is defined between two nodes p and q as the lowest node in T that has both p and q as descendants (where we allow a node to be a descendant of itself).”
 *
 * Example:
 * Input: root = [6,2,8,0,4,7,9,null,null,3,5], p = 2, q = 8
 * Output: 6
 * Explanation: The LCA of nodes 2 and 8 is 6.
 *
 * Find it: https://www.google.com/search?q=Given%20a%20binary%20search%20tree%20%28BST%29%2C%20find%20the%20lowest%20common%20ancestor%20%28LCA%29%20node%20of%20two%20given%20nodes%20in
 */

// ---- write your solution below ----

class Solution {
public:
    void fun(TreeNode* curr, TreeNode* left, TreeNode* right, TreeNode*& ans) {
        if (curr == nullptr) return;

        if (curr->val < left->val)
        {
            fun(curr->right, left, right, ans);
        } else if (curr->val > right->val)
        {
            fun(curr->left, left, right, ans);
        } else
        {
            ans = curr;
            return;
        }
    }

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode* ans = nullptr;
        if (p->val < q->val)
        {
            fun(root, p, q, ans);
        } else
        {
            fun(root, q, p, ans);
        }

        return ans;
    }
};
