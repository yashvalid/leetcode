class Solution {
public:
    int canBeTypedWords(string text, string brokenLetters) {
        unordered_set<char>st(brokenLetters.begin(), brokenLetters.end());
        int count = 0;
        bool type = true;

        for(char c : text){
            if(isalpha(c)){
                if(st.find(c) != st.end())
                    type = false;
            } else {
                if(type){
                    count++;
                } else type = true;
            }
        }
        if(type)
            count++;
        return count;
    }
};