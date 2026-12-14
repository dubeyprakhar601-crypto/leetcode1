/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    int leftHeight(TreeNode* root) {
        int x = 0;
        while (root != nullptr) {
            x = x + 1;
            root = root->left;
        }
        return x;
    }
    int rightHeight(TreeNode* root) {
        int y = 0;
        while (root != nullptr) {
            y += 1;
            root = root->right;
        }
        return y;
    }

    int countNodes(TreeNode* root) {
        if (root == nullptr) {
            return 0;
        }

        int leftH = leftHeight(root);
        int rightH = rightHeight(root);
        if (leftH == rightH) {
            return ((1<<leftH )- 1);
        }
        return 1 + countNodes(root->left) + countNodes(root->right);
    }
};