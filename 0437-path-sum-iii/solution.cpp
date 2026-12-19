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
    int dfs(TreeNode* root, long long currSum, int targetSum, unordered_map<long long, int>prefix){
        if(!root) return 0;

        currSum += root->val;
        int count = 0;
        if(prefix.count(currSum - targetSum))
            count += prefix[currSum - targetSum];
        
        prefix[currSum]++;
        
        count += dfs(root->left, currSum, targetSum, prefix);
        count += dfs(root->right, currSum, targetSum, prefix);

        prefix[currSum]--;

        return count;
    }
    int pathSum(TreeNode* root, int targetSum) {
        unordered_map<long long, int> prefix;
        prefix[0] = 1;
        return dfs(root, 0, targetSum, prefix);
    }
};