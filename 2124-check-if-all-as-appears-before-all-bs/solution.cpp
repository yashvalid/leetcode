class Solution {
public:
    bool checkString(string s) {
        bool aApp = true;
        bool bApp = false;

        for(char c : s){
            if(c == 'a'){
                if(bApp) return false;
            } else 
                bApp = true;
        }
        return true;
    }
};