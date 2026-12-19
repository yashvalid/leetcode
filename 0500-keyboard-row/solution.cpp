class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        vector<string>ans;
        unordered_map<char,int> mp;
        string one = "qwertyuiopQWERTYUIOP";
        string two = "asdfghjklASDFGHJKL";
        string three = "zxcvbnmZXCVBNM";

        for(auto ch : one)
            mp[ch] = 1;
        for(auto ch : two)
            mp[ch] = 2;
        for(auto ch : three)
            mp[ch] = 3;

        for(auto word : words){
            int row = mp[word[0]];
            bool valid = true;

            for(auto ch : word){
                if(mp[ch] != row){
                    valid = false;
                    break;
                }
            }
            if(valid) ans.push_back(word);

        }
        return ans;
    }
};