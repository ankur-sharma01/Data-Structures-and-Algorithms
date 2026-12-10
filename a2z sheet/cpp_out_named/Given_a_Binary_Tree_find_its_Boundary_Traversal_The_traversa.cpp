/*
 * QUESTION:
 *
 * Given a Binary Tree, find its Boundary Traversal. The traversal should be in the following order:
 *
 * Left boundary nodes: defined as the path from the root to the left-most node, i.e., the leaf node you could reach when you always travel preferring the left subtree over the right subtree.
 * Leaf nodes: All the leaf nodes except for the ones that are part of the left or right boundary.
 * Reverse right boundary nodes: defined as the path from the right-most node to the root. The right-most node is the leaf node you could reach when you always travel preferring the right subtree over the left subtree. Exclude the root from this as it was already included in the traversal of left boundary nodes.
 * Note: If the root doesn't have a left subtree or right subtree, then the root itself is the left or right boundary.
 *
 * Find it: https://www.google.com/search?q=Given%20a%20Binary%20Tree%2C%20find%20its%20Boundary%20Traversal.%20The%20traversal%20should%20be%20in%20the%20following%20order%3A%20Left%20boundary
 */

// ---- write your solution below ----

class Solution {
public:
    bool isLeaf(TreeNode* Node) {
        return node != nullptr && node->left == nullptr && node->right == nullptr;
    }

    void addLeftBoundary(TreeNode* curr, vector<int>& res) {
        while (curr != nullptr)
        {
            if (!isLeaf(curr))
                res.push_back(curr->val);

            if (curr->left != nullptr)
            {
                curr = curr->left;
            } else
            {
                curr = curr->right;
            }
        }
    }

    void addLeaves(TreeNode* node, vector<int>& res) {
        if (node == nullptr) return;

        if (isLeaf(node))
        {
            res.push_back(node->val);
            return;
        }
        // we need to just pass the left and right subtree leaves too.
        addLeaves(node->left, res);
        addLeaves(node->right, res);
    }

    void addRightBoundary(TreeNode* curr, vector<int>& res) {
        // we need to have everything anti-clockwise i.e. we need temp to store and reverse add it to res:
        vector<int> temp;
        while (curr != nullptr)
        {
            if (!isLeaf(curr))
            {
                temp.push_back(curr->val);
            }
            if (curr->right != nullptr)
            {
                curr = curr->right;
            } else
            {
                curr = curr->left;
            }
        }

        for (int i = temp.size()-1; i >= 0; i--)
        {
            res.push_back(temp[i]);
        }
    }

    vector<int> boundaryTraversal(TreeNode* root) {
        vector<int> res;
        if (root == nullptr) return res;

        if (!isLeaf(root))
            res.push_back(root->val);

        addLeftBoundary(root->left, res);
        addLeaves(root, res);
        addRightBoundary(root->right, res);

        return res;
    }
};
