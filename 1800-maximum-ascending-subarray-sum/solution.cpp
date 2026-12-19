class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
        int sum = 0;
        int maxSum = 0;

        for(int i = 0; i < nums.size(); i++){
            if(i == 0) sum += nums[i];
            else if(nums[i] > nums[i - 1])
                sum += nums[i];
            else {
                maxSum = max(maxSum, sum);
                sum = nums[i];
            }
        }
        maxSum = max(maxSum, sum);
        return maxSum;
    }
};