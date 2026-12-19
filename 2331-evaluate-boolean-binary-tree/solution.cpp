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

    int helper(TreeNode* root){
        if(!root->right && !root->left) return root->val;
        
        int left = helper(root->left);
        int right = helper(root->right);

        if(root->val == 2){
            if(left || right)
                return 1;
            else return 0;
        } else {
            if(left && right) return 1;
            else return 0;
        }
    }

    bool evaluateTree(TreeNode* root) {
        return helper(root);
    }
};