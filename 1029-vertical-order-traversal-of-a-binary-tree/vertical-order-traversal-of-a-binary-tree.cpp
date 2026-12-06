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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        map<int,map<int,multiset<int>>>ds;
        queue<pair<TreeNode*,pair<int,int>>>Q;
        Q.push({root,{0,0}});
        while(!Q.empty()){
            auto x=Q.front();
            Q.pop();
            TreeNode* Node=x.first;
            int verticle=x.second.first;
            int level=x.second.second;
            ds[verticle][level].insert(Node->val);
            if(Node->left){
                Q.push({Node->left,{verticle-1,level+1}});
            }
            if(Node->right){
                Q.push({Node->right,{verticle+1,level+1}});
            }
        }
        vector<vector<int>>ans;
        for(auto d:ds){
            vector<int>col;
            for(auto v:d.second){
                col.insert(col.end(),v.second.begin(),v.second.end());

            }
            ans.push_back(col);


        }
        return ans;

        
    }
};