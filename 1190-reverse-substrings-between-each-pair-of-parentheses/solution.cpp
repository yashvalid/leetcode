class Solution {
public:
    string reverseParentheses(string s) {
        stack<int>st;
        string ans;
        for(int i = 0; i < s.size(); i++){
            if(s[i] == '(')
                st.push(i + 1);
            else if(s[i] == ')'){
                int j = st.top();
                int k = i - 1;
                while(j < k){
                    swap(s[k], s[j]);
                    j++;
                    k--;
                }
                st.pop();
            }
        }
        for(char c : s){
            if(c == '(' || c == ')')
                continue;
            ans.push_back(c);
        }
        return ans;
    }
};