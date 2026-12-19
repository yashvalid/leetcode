class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        unordered_map<string, int> mp;
        unordered_map<string, int> ans;
        int count = 0;

        for(auto s : words1)
            mp[s]++;

        for(auto s : words2){
            if(mp[s] == 1){
                ans[s]++;
            }
        }
        for(auto m : ans){
            if(m.second == 1)
                count++;
        }
        return count;
    }
};