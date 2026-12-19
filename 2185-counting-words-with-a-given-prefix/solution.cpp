class Solution {
public:
    int prefixCount(vector<string>& words, string pref) {
        int count = 0;

        for(auto w : words){
            string sub = w.substr(0, pref.size());
            if(sub == pref)
                count++;
        }
        return count;
    }
};