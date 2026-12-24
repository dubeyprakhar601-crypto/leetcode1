/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
int value=0;
void kthSmall(TreeNode* root,int &k){
    if(root==nullptr){
        return;
    }
    kthSmall(root->left,k);
    k=k-1;
    if(k==0){
        value=root->val;
    }
    kthSmall(root->right,k);
}
    int kthSmallest(TreeNode* root, int k) {
        kthSmall(root,k);
        return value;
        
    }
};