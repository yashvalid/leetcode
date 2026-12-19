class Solution {
public:
    int countSegments(string s) {
        if(s.empty()) return 0;
        stack<string> st;
        string word = "";

        for(int i = 0; i < s.size(); i++){
            if(s[i] == ' '){
                if(!word.empty()) st.push(word);
                word = "";
            } else
            word += s[i];
        }
        return word.empty()? st.size() : st.size() + 1;
        
    }
};