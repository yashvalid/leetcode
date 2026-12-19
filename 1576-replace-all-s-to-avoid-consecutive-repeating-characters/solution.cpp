class Solution {
public:
    string modifyString(string s) {
        
        for(int i = 0; i < s.size(); i++){
            if(s[i] == '?'){
                if(i == 0){
                    for(int j = 0; j < 24; j++){
                        if('a' + j != s[i + 1]){
                            s[i] = 'a' + j;
                            break;
                        }
                    }
                } else if(i == s.size() - 1){
                    for(int j = 0; j < 24; j++){
                        if('a' + j != s[i - 1]){
                            s[i] = 'a' + j;
                            break;
                        }
                    }
                } else {
                    for(int j = 0; j < 23; j++){
                        if('a' + j != s[i + 1] && 'a' + j != s[i - 1]){
                            s[i] = 'a' + j;
                            break;
                        }
                    }
                }
            }
        }

        return s;
    }
};