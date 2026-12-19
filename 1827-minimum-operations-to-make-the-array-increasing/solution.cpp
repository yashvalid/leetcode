class Solution {
public:
    int minOperations(vector<int>& nums) {
        int count = 0;

        for(int i = 0; i + 1 < nums.size(); i++){
            if(nums[i] >= nums[i + 1]){
                int toAdd = nums[i] - nums[i + 1] + 1;
                count += toAdd;
                nums[i + 1] = nums[i + 1] + toAdd;
            }
        }
        return count;
    }
};
