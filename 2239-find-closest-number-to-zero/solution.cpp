class Solution {
public:
    int findClosestNumber(vector<int>& nums) {
        int closest = nums[0];

        for(int i : nums){
            if(abs(i) < abs(closest) || (abs(i) == abs(closest) && i > closest))
                closest = i;
        }
        return closest;
    }
};