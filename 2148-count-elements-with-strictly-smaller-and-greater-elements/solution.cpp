class Solution {
public:
    int countElements(vector<int>& nums) {
        int mini = *min_element(nums.begin(), nums.end());
        int maxi = *max_element(nums.begin(), nums.end());
        int count = 0;

        for(int i : nums)
            if(i < maxi && i > mini) count++;
        return count;
    }
};