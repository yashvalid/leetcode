class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        if(s.size() < p.size()) return {};
        vector<int>ans;
        vector<int> freq(26,0), freqS(26,0);

        for(char c : p)
            freq[c - 'a']++;
        
        int window = p.size();

        for(int i = 0; i < window; i++)
            freqS[s[i] - 'a']++;
        
        if(freqS == freq) ans.push_back(0);

        for(int i = window; i < s.size(); i++){
            freqS[s[i] - 'a']++;
            freqS[s[i - window] - 'a']--;
            if(freq == freqS) ans.push_back(i - window + 1);
        }
        return ans;
    }
};