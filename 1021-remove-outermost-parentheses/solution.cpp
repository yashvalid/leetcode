class Solution {
public:
    string removeOuterParentheses(string s) {
        string ans = "";
        int dep = 0;

        for(char c : s){
            if(c == '('){
                if(dep > 0)
                    ans += c;
                dep++;
            } else {
                dep--;
                if(dep > 0)
                    ans += c;
            }
        }
        return ans;
    }
};