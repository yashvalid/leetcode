class Solution {
public:
    bool wordPattern(string pattern, string s) {
        

        istringstream ss(s);
        vector<string> words;
        string word;

        while(ss >> word){
            words.push_back(word);
        }

        if(pattern.size() != words.size())
            return false;

        unordered_map<char, string> charToWord;
        unordered_set<string> seenword;

        for(int i = 0; i < pattern.size(); i++){
            char c = pattern[i];
            string w = words[i];

            if(charToWord.count(c)){
                if(charToWord[c] != w)
                    return false;
            } else {
                if(seenword.count(w))
                    return false;
                charToWord[c] = w;
                seenword.insert(w);
            }
        }
        
        return true;

    }
};