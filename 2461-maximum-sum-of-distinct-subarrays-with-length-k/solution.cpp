class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        long long maxSum = 0, sum = 0;
        int left = 0;
        unordered_map<int, int> mp;

        for(int right = 0; right < nums.size(); right++){
            mp[nums[right]]++;
            sum += nums[right];

            if(right - left + 1 > k){
                mp[nums[left]]--;
                sum -= nums[left];
                if(mp[nums[left]] == 0)
                    mp.erase(nums[left]);
                left++;
            }
            if(right - left + 1 == k && mp.size() == k)
                maxSum = max(maxSum, sum);
        }
        return maxSum;
    }
};