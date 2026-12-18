class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int totalSum = 0;
        int n = nums.size();
        for(int i : nums)
            totalSum += i;
        
        int target = totalSum - x;
        if(target < 0) return -1;
        if(target == 0) return nums.size();

        int sum = 0;
        int maxlen = -1;
        int j = 0;
        for(int i = 0; i < n; i++){
            sum += nums[i];
            
            while(sum > target && j <= i){
                sum -= nums[j];
                j++;
            }
            if(sum == target)
                maxlen = max(maxlen, i - j + 1);
        }
        return maxlen == -1 ? -1 : n - maxlen;
    }
};