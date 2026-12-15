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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if(root == NULL) {
            
            return {};
        }
        vector<int> v;
        queue<TreeNode* > q;
        q.push(root);
        v.push_back(root->val);
        ans.push_back(v);
        while(!q.empty()) {
            int s = q.size();
            vector<int> w;
            for(int i = 0;i<s;i++) {
                root = q.front();
                q.pop();
                if(root->left) {
                    w.push_back(root->left->val);
                    q.push(root->left);
                }
                if(root->right) {
                    w.push_back(root->right->val);
                    q.push(root->right);
                }
                
            }
            if(!q.empty()) {
                ans.push_back(w);  
            }
            
        }
       return ans;
    }
};
