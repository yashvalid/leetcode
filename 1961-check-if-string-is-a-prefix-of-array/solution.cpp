class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string pre = "";

        for(auto w : words){
            if(pre == s)
                return true;
            pre += w;
        }
        if(pre == s) return true;
        return false;
        
    }
};