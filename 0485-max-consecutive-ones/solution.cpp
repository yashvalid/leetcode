class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count = INT_MIN;
        int currCount = 0;

        for(int i = 0; i < nums.size(); i++){
            if(nums[i] == 1)
                currCount++;
            else {
                count = max(count, currCount);
                currCount = 0;
            }
        }
        return max(count, currCount);
        
    }
};