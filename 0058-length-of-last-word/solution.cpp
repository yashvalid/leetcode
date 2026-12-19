class Solution {
public:
    int lengthOfLastWord(string s) {
        stack<string> st;
        string word ="";
        for(int i = 0; i<s.length(); i++){
            while(s[i] != ' ' && i<s.length()){
                word = word+s[i];
                i++;
            }
            if(!word.empty()){
            st.push(word);
            word = "";
            }
        }
        string w = st.top();
        int len = w.length();
        return len;
    }
};