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
    int d = 0;

    int height(TreeNode *root) {
        if(root==NULL) {
            return 0;
        }
        int l_h = height(root->left);
        int r_h = height(root->right);

         d = max(d,l_h+r_h);

        return 1 + max(l_h,r_h);
    }
    int diameterOfBinaryTree(TreeNode* root) {
        height(root);
        return d;
    }
};
