/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        // make a parent map
        unordered_map<TreeNode*, TreeNode*> parentMp;
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            TreeNode* fNode = q.front();
            q.pop();
            if (fNode->left) {
                q.push(fNode->left);
                parentMp[fNode->left] = fNode;
            }
            if (fNode->right) {
                q.push(fNode->right);
                parentMp[fNode->right] = fNode;
            }
        }
        q.push(target);
        unordered_set<TreeNode*> visited;
        visited.insert(target);
        while (!q.empty()) {
            if (k == 0) {
                break;
            }
            int s = q.size();
            for (int i = 0; i < s; i++) {
                TreeNode* curr = q.front();
                q.pop();
                if (curr->left && !visited.count(curr->left)) {
                    visited.insert(curr->left);
                    q.push(curr->left);
                }
                if (curr->right && !visited.count(curr->right)) {
                    visited.insert(curr->right);
                    q.push(curr->right);
                }
                TreeNode* parent = parentMp[curr];
                if (parent != nullptr && !visited.count(parent)) {
                    visited.insert(parent);
                    q.push(parent);
                }
            }
            k = k - 1;
        }
        vector<int> ans;
        while (!q.empty()) {
            ans.push_back(q.front()->val);
            q.pop();
        }
        return ans;
    }
};