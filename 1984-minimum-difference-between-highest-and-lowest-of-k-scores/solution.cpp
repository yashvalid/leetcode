class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int i = 0;
        int j = k - 1;
        int mini = INT_MAX;

        while(j < nums.size()){
            mini = min(mini,abs(nums[i] - nums[j]));
            i++;
            j++;
        }
        return mini;
    }
};