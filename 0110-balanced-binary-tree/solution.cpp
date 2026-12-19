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
    pair<bool, int> balanced(TreeNode* root){
        if(!root) return {true, 0};

        pair<bool, int> left = balanced(root->left);
        pair<bool, int> right = balanced(root->right);
        bool isBal = left.first && right.first && abs(left.second - right.second) <= 1;
        int height = max(left.second, right.second) + 1;
        return {isBal, height};
    }
    
    bool isBalanced(TreeNode* root) {
        return balanced(root).first;
    }
};