class Solution {
public:
    string greatestLetter(string s) {
        unordered_set<char>charSet(s.begin(), s.end());

        for(int i = 25; i >= 0; i--){
            int c = i + 'a';
            if(charSet.find(c) != charSet.end() && charSet.find(toupper(c)) != charSet.end())
                return string(1,toupper(c));
        }
        return "";
    }
};