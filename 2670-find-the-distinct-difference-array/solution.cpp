class Solution {
public:
    vector<int> distinctDifferenceArray(vector<int>& nums) {
        vector<int>ans(nums.size(),0);

        for(int i = 0; i < nums.size(); i++){
            unordered_set<int>pre;
            unordered_set<int>suf;
            for(int j = i; j >= 0; j--)
                pre.insert(nums[j]);
            
            for(int j = i + 1; j < nums.size(); j++)
                suf.insert(nums[j]);
            ans[i] = pre.size() - suf.size();
        }
        return ans;
    }
};