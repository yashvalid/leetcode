class Solution {
public:
    int findMin(vector<int>& nums) {
        int s = 0;
        int e = nums.size() - 1;
        while(s<=e){
            int mid = (s+e) / 2;
            if(nums[mid] > nums[e])
            s = mid+1;
            else if(nums[s] < nums[mid])
            e = mid-1;
            else
            e--;
        } return nums[s];
    }
};