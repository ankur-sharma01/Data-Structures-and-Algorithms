/*
 * QUESTION:
 *
 * Given a Binary Search Tree (BST), find the minimum value in it.
 *
 * Example:
 *
 *     8
 *    /
 *   5
 *  / \
 * 3   6
 *
 * BST for the given input looks like the above. The minimum value in this BST is 3.
 *
 * Find it: https://www.google.com/search?q=Given%20a%20Binary%20Search%20Tree%20%28BST%29%2C%20find%20the%20minimum%20value%20in%20it.
 */

// ---- write your solution below ----

/*
Definition for Node
struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};
*/

int minValue(struct Node *root) {
    if (root == nullptr) return 0;

    while (root->left != nullptr)
    {
        root = root->left;
    }
    return root->data;
    
}
