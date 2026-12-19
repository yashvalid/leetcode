class Solution {
public:
    int longestAlternatingSubarray(vector<int>& nums, int threshold) {
        int maxlen = 0;

        for(int i = 0; i < nums.size(); i++){
            if(nums[i] % 2 == 0 && nums[i] <= threshold){
                int len = 1;
                int prev = nums[i];
                for(int j = i + 1; j < nums.size(); j++){
                    if(nums[j] > threshold || nums[j] % 2 == prev % 2) break;
                    len++;
                    prev = nums[j];
                }
                maxlen = max(maxlen, len);
            }
        }
        
        return maxlen;
    }
};