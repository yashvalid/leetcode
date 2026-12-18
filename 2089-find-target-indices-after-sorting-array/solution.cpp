class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        vector<int>ans;

        auto l = lower_bound(nums.begin(), nums.end(), target);
        int idx = l - nums.begin();
        while(idx < nums.size() && nums[idx] == target){
            ans.push_back(idx);
            idx++;
        }
        return ans;
    }
};

