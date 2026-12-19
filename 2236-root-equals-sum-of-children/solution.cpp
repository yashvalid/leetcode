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
    pair<int, bool> isSum(TreeNode* root){
        if(root == NULL){
            pair<int,bool> p = make_pair(0,true);
            return p;
        }
        if(!root->left && !root->right){
            pair<int, bool> p = make_pair(root->val, true);
            return p;
        }
        pair<int,bool> left = isSum(root->left);
        pair<int,bool> right = isSum(root->right);
        bool leftans = left.second;
        bool rightans = right.second;
        bool cond = root->val == left.first + right.first;
        pair<int,bool> ans;
        if(leftans && rightans && cond)
        ans.second = true;
        else
        ans.second = false;
        return ans;
    }
    bool checkTree(TreeNode* root) {
        return isSum(root).second;
    }
};