class Solution {
public:
    vector<string> splitWordsBySeparator(vector<string>& words, char separator) {
        vector<string>ans;

        for(auto s : words){
            string word = "";
            for(char c : s){
                if(c == separator && !word.empty()){
                    ans.push_back(word);
                    word.clear();
                }
                if(c != separator) word += c;
            }
            if(!word.empty())
                ans.push_back(word);
        }
        return ans;
    }
};