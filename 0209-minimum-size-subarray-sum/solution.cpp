class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int l = 0;
        int i;
        int minLen = INT_MAX;
        int sum = 0;
        for(i = 0; i < nums.size(); i++){
            sum += nums[i];
            if(sum >= target){
                minLen = min(minLen, i - l + 1);
                while(sum >= target){
                    sum -= nums[l];
                    l++;
                    if(sum >= target)
                        minLen = min(minLen, i - l + 1);   
                }  
            }
        }
        return minLen == INT_MAX ? 0 : minLen;
    }
};