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
    TreeNode* helper(vector<int>& v, int low, int high){
        if(low>high) return NULL;

        int mid = (low+high)/2;
        TreeNode* node = new TreeNode(v[mid]);
        if(high == low) return node;
        node->left = helper(v,low,mid-1);
        node->right = helper(v,mid+1, high);
        return node;
    }
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        TreeNode* root = helper(nums,0,nums.size()-1);
        return root;
    }
};