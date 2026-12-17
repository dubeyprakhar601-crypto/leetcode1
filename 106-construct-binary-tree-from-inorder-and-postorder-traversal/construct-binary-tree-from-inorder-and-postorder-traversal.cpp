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
TreeNode* build(vector<int>& inorder, vector<int>& postorder,int inst,int inend,int pst,int pend ){
    if(inst>inend || pst>pend){
        return nullptr;
    }


    TreeNode* root=new TreeNode(postorder[pend]);
    int i=inst;  
    for(;i<=inend;i++){
        if(root->val==inorder[i]){
            break;
        }
    }
    int leftSize=i-inst;
    TreeNode* leftRoot=build(inorder,postorder,inst,i-1,pst,pst+leftSize-1);
    TreeNode* rightRoot=build(inorder,postorder,i+1,inend,pst+leftSize,pend-1);
    root->left=leftRoot;
    root->right=rightRoot;
    return root;
}
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int size=inorder.size();
        return build(inorder,postorder,0,size-1,0,size-1);
        
    }
};