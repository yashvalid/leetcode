class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        int l = 0;
        int r = n - 1;
        int pos = n - 1;

        vector<int> ans(n);

        while(l <= r){
            int left = abs(nums[l] * nums[l]);
            int right = abs(nums[r] * nums[r]);

            if(left > right){
                ans[pos--] = left;
                l++;
            } else {
                ans[pos--] = right;
                r--;
            }
        }
        return ans;
    }
};