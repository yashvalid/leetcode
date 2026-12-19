class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(int i : nums)
            mp[i]++;
        
        int dup = 0;
        for(auto i : mp){
            if(i.second > 1){
                dup = i.first;
                break;
            }
                
        }
        return dup;
    }
};