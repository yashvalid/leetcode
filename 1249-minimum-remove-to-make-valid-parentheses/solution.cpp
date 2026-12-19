class Solution {
public:
    string minRemoveToMakeValid(string s) {
        int open = 0;
        string temp;

        for(char c : s){
            if(c == '('){
                open++;
                temp.push_back(c);
            } else if(c == ')'){
                if(open > 0){
                    open--;
                    temp.push_back(c);
                }
            } else
                temp.push_back(c);
        }
        string ans;
        for(int c = temp.size() - 1; c >= 0; c--){
            if(temp[c] == '(' && open > 0){
                open--;
                continue;
            }
            ans.push_back(temp[c]);
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};