class Solution {
public:
    int mostFrequent(vector<int>& nums, int key) {
        unordered_map<int, int> mp;
        int maxFreq = 0;
        int freq = 0;

        for(int i = 1; i < nums.size(); i++){
            if(nums[i - 1] == key)
                mp[nums[i]]++;
        }

        for(auto m : mp){
            if(maxFreq < m.second){
                maxFreq = m.second;
                freq = m.first;
            }
        }
        return freq;
    }
};