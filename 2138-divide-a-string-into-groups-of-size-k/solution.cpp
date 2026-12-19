class Solution {
public:
    vector<string> divideString(string s, int k, char fill) {
        vector<string> ans;
        for(int i = 0; i < s.size(); i+=k){
            string word = "";
            for(int j = i; j < min(i + k, (int)s.size()); j++)
                word+= s[j];
            
            if(word.size() < k){
                int n = k - word.size();
                while(n > 0){
                    word += fill;
                    n--;
                }
            }
            ans.push_back(word);
        }
        return ans;
    }
};