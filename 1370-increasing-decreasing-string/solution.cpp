class Solution {
public:
    string sortString(string s) {
        unordered_map<char,int> mp;

        for(char c : s)
            mp[c]++;
        
        string ans = "";

        while(ans.size() != s.size()){
            for(int i = 0; i < 26; i++){
                char c = char('a' + i);
                if(mp[c] >= 1){
                    ans += c;
                    mp[c]--;
                }
            }
            for(int i = 25; i >= 0; i--){   
                char c = char('a' + i);
                if(mp[c] >= 1){
                    ans += c;
                    mp[c]--;
                }
            }
        }
        return ans;
    }
};