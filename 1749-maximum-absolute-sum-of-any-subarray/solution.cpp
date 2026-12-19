class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int minSum = 0;
        int maxSum = 0;
        int sum = 0;
        for(int i : nums){
            sum += i;
            if(sum < 0)
                sum = 0;
            maxSum = max(maxSum, sum);
        }
        sum = 0;
        for(int i : nums){
            sum += i;
            if(sum > 0)
                sum = 0;
            minSum = min(minSum, sum);
        }
        return max(abs(minSum), maxSum);
    }
};