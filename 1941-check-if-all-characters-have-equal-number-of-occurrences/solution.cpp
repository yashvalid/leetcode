class Solution {
public:
    bool areOccurrencesEqual(string s) {
        vector<int>freq(26, 0);

        for(char c : s){
            freq[c - 'a']++;
        }
        int eq = freq[s[0] - 'a'];

        for(int i = 0; i < freq.size(); i++){
            if(freq[i] > 0){
                if(freq[i] != eq) return false;
            }
        }
        return true;
    }
};