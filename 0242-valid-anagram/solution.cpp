class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length())
        return false;
        unordered_map<char,int> mp;
        for(int i = 0; i < s.length(); i++)
            mp[s[i]] = mp[s[i]] + 1;
        
        for(auto i : t){
            if(mp.find(i) == mp.end() || mp[i] == 0)
                return false;
            mp[i] = mp[i] - 1;
        }

        return true;

        // sort(s.begin(), s.end());
        // sort(t.begin(), t.end());

        // for(int i = 0; i < s.length(); i++){
        //     if(s[i] != t[i])
        //         return false;
        // }
        // return true;
    }
};