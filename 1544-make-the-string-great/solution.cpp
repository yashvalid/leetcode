class Solution {
public:
    string makeGood(string s) {
        if(s.size() == 1) return s;
        stack<char>st;
        for(char c : s){
            if(!st.empty() && c != st.top() && (toupper(st.top()) == c || toupper(c) == st.top()))
                st.pop();
            else 
                st.push(c);
        }
        if(st.empty())
            return "";
        
        string ans;

        while(!st.empty()){
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};