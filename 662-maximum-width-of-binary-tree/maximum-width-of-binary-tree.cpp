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
    int widthOfBinaryTree(TreeNode* root) {
        if(root==nullptr){
            return 0;
        }
        queue<pair<TreeNode*,long long>>q;
        q.push({root,0});
        int ans=0;
        while(!q.empty()){
            int s=q.size();
            long long mmin=q.front().second;
            long long  first,last;
            for(int i=0;i<s;i++){
                long long curr_id=q.front().second-mmin;
                TreeNode* Node=q.front().first;
                q.pop();
                if(i==0) first=curr_id;
                if(i==s-1) last=curr_id;
                if(Node->left){
                    q.push({Node->left,curr_id*2+1});
                }
                if(Node->right){
                    q.push({Node->right,curr_id*2+2});
                }

            }
            ans=max(ans,(int)(last-first+1));
        }
        return ans;
        
    }
};