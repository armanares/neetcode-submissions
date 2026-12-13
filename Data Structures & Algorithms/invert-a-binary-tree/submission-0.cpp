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
    TreeNode* invertTree(TreeNode* root) {
        queue<TreeNode*> q ;
        q.push(root);

        while(!q.empty()) {
           TreeNode* p = q.front();
           q.pop();
           if(p != NULL) {
           TreeNode* t = p->left;
           p->left = p->right ;
           p->right = t;
           q.push(p->left);
           q.push(p->right);
           }

           
            
        }
        return root;
    }
};
