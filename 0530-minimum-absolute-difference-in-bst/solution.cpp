class Solution {
public:
    int mini = INT_MAX;

    pair<int,int> helper(TreeNode* root) {
        if (!root) return {INT_MAX, INT_MIN};

        // Leaf node: min and max are the node itself
        if (!root->left && !root->right) return {root->val, root->val};

        auto left = helper(root->left);
        auto right = helper(root->right);

        // Compare with closest values in left/right subtrees
        if (root->left) mini = min(mini, abs(root->val - left.second)); // closest from left
        if (root->right) mini = min(mini, abs(root->val - right.first)); // closest from right

        // Return min and max of this subtree
        int subtreeMin = min(root->val, left.first);
        int subtreeMax = max(root->val, right.second);
        return {subtreeMin, subtreeMax};
    }

    int getMinimumDifference(TreeNode* root) {
        helper(root);
        return mini;
    }
};
