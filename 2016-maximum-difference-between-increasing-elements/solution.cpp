class Solution {
public:
    int maximumDifference(vector<int>& nums) {
        int n = nums[0];
        int maxi = -1;

        for(int i = 1; i < nums.size(); i++){
            if(nums[i] < n)
                n = nums[i];
            if(nums[i] > n)
                maxi = max(maxi, nums[i] - n);
            
        }
        return maxi;
    }
};