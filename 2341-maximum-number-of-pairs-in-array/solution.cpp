class Solution {
public:
    vector<int> numberOfPairs(vector<int>& nums) {
        unordered_map<int,int>mp;
        int pairs = 0;
        for(int i : nums){
            if(mp.find(i) != mp.end()){
                mp.erase(i);
                pairs++;
            }
                
            else 
                mp[i]++;
        }
        vector<int> ans;
        ans.push_back(pairs);
        ans.push_back(mp.size());
        return ans;
    }
};