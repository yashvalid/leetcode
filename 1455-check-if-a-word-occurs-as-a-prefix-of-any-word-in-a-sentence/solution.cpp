class Solution {
public:
    int isPrefixOfWord(string sentence, string searchWord) {
        unordered_set<string> s;
        s.insert(searchWord);
        int ans = INT_MAX;

        int index = 1;
        string word ="";
        for(char c : sentence){
            if(isalpha(c)){
                word += c;
                if(s.find(word) != s.end())
                    ans = min(ans, index);
            } else {
                word = "";
                index++;
            }
        }

        return ans > 100? -1: ans;
    }
};