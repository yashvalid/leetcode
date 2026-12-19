class Solution {
public:
    vector<string> findOcurrences(string text, string first, string second) {
        vector<string>words;
        vector<string>ans;
        string word;

        for(char ch : text){
            if(isalpha(ch))
                word += ch;
            else if(!word.empty()) {
                words.push_back(word);
                word.clear();
            }
        }
        if(!word.empty()) words.push_back(word);

        for(int i = 0; i + 2 < words.size(); i++){
            if(words[i] == first && words[i+1] == second)
                ans.push_back(words[i+2]);
        }

        return ans;

    }
};