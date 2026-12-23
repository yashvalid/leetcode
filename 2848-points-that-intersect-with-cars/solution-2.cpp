class Solution {
public:
    int numberOfPoints(vector<vector<int>>& nums) {
        sort(nums.begin(), nums.end());
        int count = 0;
        int end = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i][0] > end)
                count += nums[i][1] - nums[i][0] + 1;
            else if(nums[i][1] > end)
                count += nums[i][1] - end;
            end = max(end, nums[i][1]);
        }
        return count;
    }
};