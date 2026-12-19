class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        int sum = 0;
        int small = INT_MAX;
        int idx;
        while(k != 0){
            for(int i = 0; i < nums.size(); i++){
                if(nums[i] < small){
                    small = nums[i];
                    idx = i;
                }
            }
            nums[idx] = -nums[idx];
            small = INT_MAX;
            k--;
        }

        for(int i : nums)
            sum += i;

        return sum;
    }
};