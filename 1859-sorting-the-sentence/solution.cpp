class Solution {
public:
    string sortSentence(string s) {
        set<pair<int,string>> ss;
        string word = "";

        for(char c : s){
            if(isdigit(c)){
                ss.insert({c - '0', word});
                word.clear();
            } else if(isalpha(c)){
                word += c;
            }
        }

        for(auto i : ss){
            word += i.second + " ";
        }
        return word.substr(0,word.size() - 1);
    }
};