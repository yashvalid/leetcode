class Solution {
public:
    int maxLengthBetweenEqualCharacters(string s) {
        // int maxLen = INT_MIN;
        // for(int i = 0; i < s.size(); i++){
        //     for(int j = i + 1; j < s.size(); j++){
        //         if(s[i] == s[j]){
        //             maxLen = max(maxLen, j - i - 1);
        //         }
                    
        //     }
        // }
        // if(maxLen >= 0)
        //     return maxLen;
        // return -1;

        int maxLen = INT_MIN;

        unordered_map<char, int> mp;

        for(int i = 0; i < s.size(); i++){
            if(mp.count(s[i])){
                maxLen = max(i - mp[s[i]] - 1, maxLen);
            } else 
                mp[s[i]] = i;

        }
        if(maxLen >= 0)
            return maxLen;
        return -1;
    }
};