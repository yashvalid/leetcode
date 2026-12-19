class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int s1 = 0, s2 = 0;
        string ans = "";
        int n1 = word1.length();
        int n2 = word2.length();
        while(s1 < n1 || s2 < n2){
            if(s1 < n1)
                ans += word1[s1++];
            if(s2 < n2)
                ans += word2[s2++];
        }
        return ans;
    }
};