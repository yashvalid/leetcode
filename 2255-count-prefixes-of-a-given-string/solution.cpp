class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int count = 0;

        for(const auto& i : words){
            if(i == s.substr(0, i.size()))
                count++;
        }
        return count;
    }
};