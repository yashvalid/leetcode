class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int col = 0;
        set<int> temp;

        for(int i = nums.size() - 1; i >= 0; i--){
            if(nums[i] <= k){
                temp.insert(nums[i]);
                col++;
                if(temp.size() == k) break;
            } else col++;
        }
        return col;
    }
};