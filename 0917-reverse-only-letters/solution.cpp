class Solution {
public:
    string reverseOnlyLetters(string s) {
        queue<int>q;
        string word = "";

        for(int i = 0; i < s.size(); i++){
            if(isalpha(s[i]))
                word += s[i];
            else
                q.push(i);
        }
        int j = word.size() - 1;
        string ans = "";
        
        for(int i = 0; i < s.size(); i++){
            int c = q.front();
            if(c == i){
                ans += s[i];
                q.pop();
            } else {
                ans += word[j];
                j--;
            }
        }
        return ans;
        
    }
};