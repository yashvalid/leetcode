class Solution {
public:
    string smallestSubsequence(string s) {
        vector<int> freq(26, 0);
        for(char c : s)
            freq[c - 'a']++;
        
        vector<bool> inStack(26, false);
        stack<char> st;

        for(char c : s){
            freq[c - 'a']--;
            if(inStack[c - 'a'])
                continue;
            while(!st.empty() && st.top() > c && freq[st.top() - 'a'] > 0){
                inStack[st.top() - 'a'] = false;
                st.pop();
            }
            st.push(c);
            inStack[c - 'a'] = true;
        }

        string ans;

        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};