class Solution {
public:
    int minimumRightShifts(vector<int>& nums) {
        int shift = 0;
        int i;

        for(i = 1; i < nums.size(); i++){
            if(nums[i - 1] < nums[i])
                continue;
            else
                break; 
        }  
        if(i == nums.size()) return 0;
        int j;
        for(j = i + 1; j < nums.size(); j++){
            if(nums[j - 1] >= nums[j])
                return -1;
        }
        if(nums[nums.size() - 1] >= nums[0])
            return -1;
        else shift = nums.size() - i;
        return shift;
    }
};