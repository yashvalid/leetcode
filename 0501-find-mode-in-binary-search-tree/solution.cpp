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

    void helper(TreeNode* root, unordered_map<int,int>&mp){
        if(!root) return;
        mp[root->val]++;
        helper(root->left,mp);
        helper(root->right,mp);
    }

    vector<int> findMode(TreeNode* root) {
        unordered_map<int, int> mp;
    vector<int> v;
    helper(root, mp);
    
    int maxFreq = 0;
    for (const auto& pair : mp) {
        if (pair.second > maxFreq) {
            maxFreq = pair.second;
        }
    }
    
    for (const auto& pair : mp) {
        if (pair.second == maxFreq) {
            v.push_back(pair.first);
        }
    }
    
    return v;
}
};