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
    vector<int> rightSideView(TreeNode* root) {
        vector<int>ans;
        if(root==nullptr){
            return ans;
        }
        queue<pair<TreeNode*,int>>q;
        map<int,int>mp;
        q.push({root,0});
        while(!q.empty()){
            auto frontNode=q.front();
            q.pop();

            TreeNode* Node=frontNode.first;
            int level=frontNode.second;
            mp[level]=Node->val;
            if(Node->left){
                q.push({Node->left,level+1});
            }
            if(Node->right){
                q.push({Node->right,level+1});
            }
        }
        for(auto y:mp){
            ans.push_back(y.second);
        }
        return ans;
        
    }
};