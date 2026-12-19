class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int>mp;
        int majority = 0;
        for(int i : nums)
            mp[i]++;
        
        for(auto m : mp){
            if(m.second > nums.size() / 2){
                majority = m.first;
                break;
            }
        }
        return majority;
    }
};