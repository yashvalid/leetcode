class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.empty()) return 0;
        unordered_set<char> charSet;
        int maxLen = INT_MIN;
        int l = 0;
        for(int i = 0; i < s.size(); i++){
            while(charSet.count(s[i])){
                charSet.erase(s[l]);
                l++;
            }
            charSet.insert(s[i]);
            maxLen = max(maxLen, i - l + 1);
        }
        return maxLen;
    }
};