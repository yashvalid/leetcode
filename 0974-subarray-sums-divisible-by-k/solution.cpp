class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        int pre = 0;
        mp[0] = 1;
        int count = 0;

        for(int i : nums){
            pre += i;
            int r = pre % k;
            if(r < 0) r += k;

            if(mp.find(r) != mp.end())
                count += mp[r];
            mp[r]++;
        }
        return count;
    }
};