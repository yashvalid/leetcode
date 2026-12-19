class Solution {
public:
    char findTheDifference(string s, string t) {
        if(t.length() != s.length() + 1) return false;
        if(s.empty()) return t[0];
        map<char,int> mp;

        for(auto i : s)
        mp[i]++;

        for(auto i : t){
            if(mp[i] > 0)
            mp[i]--;
            else
            return i;
        }
        return t[s.size()];
    }
};