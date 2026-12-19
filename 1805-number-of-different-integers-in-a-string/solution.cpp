class Solution {
public:
    int numDifferentIntegers(string word) {
        unordered_set<string> diff;
        string num = "";

        for(int i = 0; i < word.size(); i++){
            if(isdigit(word[i])){
                num += word[i];
            } else {
                if(!num.empty()){
                    int pos = 0;
                    while(pos < num.size() && num[pos] == '0' ) pos++;
                    string cleaned = num.substr(pos);
                    if(cleaned.empty()) cleaned = "0";
                    diff.insert(cleaned);
                    num.clear();
                }
            }
        }
        
        if(!num.empty()){
            int pos = 0;
            while(pos < num.size() && num[pos] == '0' ) pos++;
            string cleaned = num.substr(pos);
            if(cleaned.empty()) cleaned = "0";
            diff.insert(cleaned);
        }
        return diff.size();
    }
};