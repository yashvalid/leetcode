class Solution {
public:
    string decodeMessage(string key, string message) {
        unordered_map<char, int> mp;
        int i = 0;

        for(char c : key){
            if(c != ' ' && mp.find(c) == mp.end()){
                mp[c] = i;
                i++;
            }
        }
        string secret = "";
        for(char msg : message){
            if(msg == ' ')
                secret += ' ';
            else 
                secret += char(mp[msg] + 'a');
        }
        return secret;
    }
};