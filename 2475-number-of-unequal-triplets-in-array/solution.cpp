class Solution {
public:
    int unequalTriplets(vector<int>& nums) {
        unordered_map<int, int> mp;

        for(int i : nums)
            mp[i]++;

        int ans = 0, left = 0;

        for(auto m : mp){
            int f = m.second;
            ans += left * f * (nums.size() - f - left);
            left += f;
        }
        return ans;
    }
};