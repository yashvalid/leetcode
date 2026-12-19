class Solution {
public:
    string freqAlphabets(string s) {
        string ans = "";
        int n = s.size();

        for(int i = 0; i < n;){
            if( i + 2 < n && s[i+2] == '#'){
                int num = stoi(s.substr(i, 2));
                ans += char('a' + num - 1);
                i += 3;
            } else {
                int num = s[i] - '0';
                ans += char('a' + num - 1);
                i++;
            }
        }
        return ans;
    }
};