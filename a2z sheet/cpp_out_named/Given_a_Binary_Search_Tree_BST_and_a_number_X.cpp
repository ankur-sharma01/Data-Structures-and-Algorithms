/*
 * QUESTION:
 *
 * Given a Binary Search Tree (BST) and a number X, find the Ceil of X. Ceil(X) is a number that is either equal to X or is immediately greater than X in the BST.
 *
 * If the Ceil of X could not be found, return -1.
 *
 * Example 1:
 *
 * Input:
 *
 *       5
 *     /   \
 *    1     7
 *     \
 *      2
 *       \
 *        3
 * X = 3
 *
 * Output: 3
 *
 * Explanation: We find 3 in the BST, so the ceil of 3 is 3.
 *
 * Find it: https://www.google.com/search?q=Given%20a%20Binary%20Search%20Tree%20%28BST%29%20and%20a%20number%20X%2C%20find%20the%20Ceil%20of%20X.%20Ceil%28X%29%20is%20a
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

int findCeil(struct Node* root, int x) {
    // your code here
    int ceil = -1;

    while (root != NULL)
    {
        if (root->data == x)
            return root->data;

        if (root->data > x)
        {
            ceil = root->data;
            root = root->left;
        } else
        {
            root = root->right;
        }
    }
    
    return ceil;
}
