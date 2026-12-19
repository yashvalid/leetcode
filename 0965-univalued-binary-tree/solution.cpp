/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    void dfs(TreeNode* root, int val, int& flag) {
        if (!root)
            return;
        if (root->val != val){
            flag++;
            return;
        }
            
        dfs(root->left, val, flag);
        dfs(root->right, val, flag);
        return;
    }
    bool isUnivalTree(TreeNode* root) {
        int val = root->val;
        int flag = 0;
        dfs(root, val, flag);
        if(flag > 0) return false;
        return true;
    }
};