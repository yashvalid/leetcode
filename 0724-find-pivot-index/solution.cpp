class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int sum = 0;

        for(int i : nums)
            sum += i;
        
        for(int i = 0; i < nums.size(); i++){
            if(i == 0){
                if(sum - nums[i] == 0) return 0;
            }
            else if(nums[i - 1] == sum - nums[i] - nums[i - 1])
                return i;
            else 
            nums[i] += nums[i - 1];
        }
        return -1;
    }
};