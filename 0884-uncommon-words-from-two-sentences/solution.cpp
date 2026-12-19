class Solution {
public:
    vector<string> uncommonFromSentences(string s1, string s2) {
        string dup = s1 + " " + s2;
        int n = dup.length();
        

        string word = "";
        unordered_map<string, int> mp;

        for(int i = 0; i < n; i++){
            if(isalpha(dup[i]))
                word += dup[i];
            else {
                mp[word]++;
                word = "";
            }
        }
        if(!word.empty())
            mp[word]++;

        vector<string>ans;
        for(auto m : mp){
            if(m.second == 1)
                ans.push_back(m.first);
        }
        return ans;
    }
};