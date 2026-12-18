class Solution {
public:
    int findMin(vector<int>& nums) {
        int s = 0;
        int e = nums.size() - 1;
        int mid = 0;
        int mini = INT_MAX;
        while(s <= e){
            mid = s + (e - s) / 2;
            if(nums[mid] > nums[e]){
                for(int i = mid; i < e; i++)
                    mini = min(mini, nums[i]);
                s = mid + 1;
            }
            else {
                for(int i = s; i <= mid; i++)
                    mini = min(mini, nums[i]);
                e = mid - 1;
            }
        }
        return mini;
    }
};