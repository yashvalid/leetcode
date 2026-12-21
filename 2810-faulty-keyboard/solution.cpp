class Solution {
public:
    string finalString(string s) {
        string ans = "";

        for(int i = 0; i < s.length(); i++){
            if(s[i] == 'i'){
                string temp = "";
                for(int j = ans.length() - 1; j >= 0; j--)
                    temp += ans[j];
                ans = temp;
            } else ans += s[i];
        }
        return ans;
    }
};