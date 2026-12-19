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

    void helper(TreeNode* root, int sum, vector<int>v, vector<vector<int>>& ans,int target){
        if(!root) return;
        sum+=root->val;
        v.push_back(root->val);

        if(!root->left && !root->right && sum == target){
            ans.push_back(v);
            
        }
        helper(root->left, sum, v, ans, target);
        helper(root->right, sum, v, ans, target);
        sum-=root->val;
        v.pop_back();
        return;
    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<int>v;
        vector<vector<int>> ans;
        helper(root, 0, v, ans, targetSum);
        return ans;
    }
};