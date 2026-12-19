class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        int goodPairs = 0;
        unordered_map<int, int> mp;

        for(int i : nums){
            goodPairs += mp[i];
            mp[i]++;
        }
        return goodPairs;
    }
};