class Solution {
public:
    int minimizedStringLength(string s) {
        unordered_set<int>st(s.begin(), s.end());
        return st.size();
    }
};