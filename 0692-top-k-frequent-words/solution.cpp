class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string, int>mp;
        
        for(auto w : words)
            mp[w]++;

        vector<pair<string, int>> temp(mp.begin(), mp.end());

        sort(temp.begin(), temp.end(), [](auto &a, auto&b) {
            if(a.second == b.second) return a.first < b.first;
            return a.second > b.second;
        });

        vector<string>ans;

        for(int i = 0; i < k; i++)
            ans.push_back(temp[i].first);
        
        return ans;
    }
};