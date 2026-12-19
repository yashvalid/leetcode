class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int>mp;

        for(char c : s)
            mp[c]++;
        
        vector<vector<char>>buckets(s.size() + 1);

        for(auto m : mp)
            buckets[m.second].push_back(m.first);
        
        string ans = "";

        for(int i = buckets.size() - 1; i >= 0; i--){
            for(char c : buckets[i]){
                for(int j = 0; j < i; j++)
                    ans+=c;
            }
        }
        return ans;
    }
};