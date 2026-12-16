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
    int height(TreeNode* root) {
        if(root==0) {
            return 0;
        }
        int x =0,y=0;
        x= height(root->left);
        y = height(root->right);

        return max(x,y) + 1;
    }
public:
    bool isBalanced(TreeNode* root) {
        if(root == NULL) {
            return true;
        }
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()) {
            TreeNode* p = q.front();
            q.pop();
            int ans = height(p->left) - height(p->right);
            if(ans > 1 || ans<-1) {
                return false;
            }
            if(p->left) {
                q.push(p->left);
            }
            if(p->right) {
                q.push(p->right);
            }
        }
        return true;
    }
};
