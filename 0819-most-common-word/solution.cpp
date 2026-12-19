class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        map<string, int> mp;
        string word = "";

        set<string> bannedW(banned.begin(), banned.end());

        for(int i = 0; i <= paragraph.size(); i++){
            if(i < paragraph.size() && isalpha(paragraph[i])){
                word+= tolower(paragraph[i]);
            } else {
                if(!word.empty()){
                    if(bannedW.find(word) == bannedW.end())
                        mp[word]++;
                }
                word = "";
            }
        }
        string ans;
        int comm = 0;

        for(auto m : mp){
            if(m.second > comm){
                comm = m.second;
                ans = m.first;
            }
        }
        return ans;
    }
};