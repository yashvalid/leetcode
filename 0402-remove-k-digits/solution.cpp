class Solution {
public:
    string removeKdigits(string num, int k) {
        if(num.size() == 1 && k == 1) return "0";
        stack<char>st;

        for(char c : num){
            while(!st.empty() && st.top() > c && k > 0){
                st.pop();
                k--;
            }
            st.push(c);
        }
        while(k > 0 && !st.empty()){
            st.pop();
            k--;
        }
        string ans;

        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(), ans.end());

        int i = 0;

        while(i < ans.size() && ans[i] == '0') i++;
        ans = ans.substr(i);

        return ans.empty() ? "0" : ans;
        
    }
};