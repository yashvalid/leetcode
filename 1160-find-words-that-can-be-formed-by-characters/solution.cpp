class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        unordered_map<char,int>mp;
        int total_len = 0;
        for(char ch : chars)
            mp[ch]++;
        
        for(auto w : words){
            unordered_map<char,int>temp = mp;
            int len = 0;

            for(int i = 0; i < w.size(); i++){
                if(temp[w[i]] > 0){
                    len++;
                    temp[w[i]]--;
                } else break;
            }
            if(len == w.size()) 
                total_len += len;
        }

        return total_len;
    }
};