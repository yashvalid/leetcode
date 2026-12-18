class Solution {
public:
    int minInsertions(string s) {
        stack<char> st;
        int ans = 0;
        int pending = 0; 

        for (char c : s) {
            if (c == '(') {
                if (pending == 1) {
                    ans++;      
                    pending = 0;
                    if (!st.empty())
                        st.pop();
                }
                st.push('(');
            }
            else {
                if (st.empty()) {
                    st.push('(');
                    ans++;      
                }
                pending++;
                if (pending == 2) {
                    st.pop();   
                    pending = 0;
                }
            }
        }
        if (pending == 1) {
            ans++;
            pending = 0;

            if (!st.empty())
                st.pop();
        }
        ans += st.size() * 2;
        return ans;
    }
};
