class Solution {
public:
    int similarPairs(vector<string>& words) {
        unordered_map<string, int>mp;
        int pairs = 0;
        for(string w : words){
            set<char> s(w.begin(), w.end());
            string key(s.begin(), s.end());
            mp[key]++;
        }
        for(auto p : mp){
            int k = p.second;
        pairs += k * (k - 1) / 2;
        }
        return pairs;
    }
};