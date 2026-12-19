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
    vector<string> binaryTreePaths(TreeNode* root) {
        string temp = "";
        vector<string>ans;
        helper(temp,ans,root);
        return ans;

    }
    void helper(string temp, vector<string>& ans, TreeNode* root){
        if(!root) return;
        if(!root->left && !root->right){
            temp+= to_string(root->val);
            ans.push_back(temp);
        }

        temp+= to_string(root->val) + "->";
        helper(temp,ans,root->left);
        helper(temp,ans,root->right);

    }
};