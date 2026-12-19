class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int count = 0;
        int l = 0;
        int prod = 1;
        for(int r = 0; r < nums.size(); r++){
            prod *= nums[r];

            while(l <= r && prod >= k){
                prod /= nums[l];
                l++;
            }
            count += r - l + 1;
        }
        // for(int i = 0; i < nums.size(); i++){
        //     int prod = nums[i];

        //     for(int j = i + 1; j < nums.size(); j++){
        //         prod *= nums[j];
        //         if(prod < k)
        //             count++;
        //         else {
        //             break;
        //         }
        //     }
        //     if(nums[i] < k)
        //         count++;
        // }
        return count;
    }
};