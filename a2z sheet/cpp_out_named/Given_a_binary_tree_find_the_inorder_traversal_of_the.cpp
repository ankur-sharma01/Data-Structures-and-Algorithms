/*
 * QUESTION:
 *
 * Given a binary tree, find the inorder traversal of the tree without using extra space.
 *
 * Find it: https://www.google.com/search?q=Given%20a%20binary%20tree%2C%20find%20the%20inorder%20traversal%20of%20the%20tree%20without%20using%20extra%20space.
 */

// ---- write your solution below ----

// MORRIS TRAVERSAL:
vector<int> morrisInorder(TreeNode* root) {
    vector<int> res;
    TreeNode* curr = root;

    while (curr != nullptr)
    {
        if (curr->left == nullptr)
        {
            res.push_back(curr->val);
            curr = curr->right;
        } else
        {
            TreeNode* pred = curr->left;
            while (pred->right != nullptr && pred->right != curr)
            {
                pred = pred->right;
            }

            if (pred->right == nullptr)
            {
                pred->right = curr;
                curr = curr->left;
            } else
            {
                pred->right = nullptr;
                res.push_back(curr->data);
                curr = curr->right;
            }
        }
    }
    return res;
}
