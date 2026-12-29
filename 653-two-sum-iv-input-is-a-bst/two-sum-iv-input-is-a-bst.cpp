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
bool search(int x,TreeNode* root,TreeNode* skip){
    TreeNode* curr=root;
    while(curr){
        if(x==curr->val){
            return curr!=skip;
        }else if(x>curr->val){
            curr=curr->right;

        }else{
            curr=curr->left;

        }
    }
    return false;
}
bool findTargetX(TreeNode* root, int k,TreeNode* mainRoot){
    if(root==nullptr){
            return false;
        }
        int x=k-root->val;
        if(search(x,mainRoot,root)){
            return true;
        }
        return findTargetX(root->left,k,mainRoot) || findTargetX(root->right,k,mainRoot); 

}

    bool findTarget(TreeNode* root, int k) {
        return findTargetX(root,k,root);     
    }
};