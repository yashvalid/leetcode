class Solution {
public:
    vector<int> intersection(vector<vector<int>>& nums) {
        map<int,int> mp;
        vector<int> ans;
        for(auto num : nums)
            for(int i : num)
                mp[i]++;
        
        for(auto m : mp)
            if(m.second == nums.size())
                ans.push_back(m.first);
        
        return ans;
    }
};