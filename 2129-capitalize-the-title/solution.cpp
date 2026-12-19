class Solution {
public:
    string capitalizeTitle(string title) {
        string word = "";
        string ans = "";
        for(char c : title){
            if(c == ' '){
                if(word.size() > 2){
                    word[0] = toupper(word[0]);
                    ans += word + ' ';
                } else 
                    ans += word + ' ';
                word.clear();
                    
            } else {
                word += tolower(c);
            }
        }
        if(!word.empty()){
            if(word.size() > 2){
                word[0] = toupper(word[0]);
                ans += word;
            } else ans += word;
        }
        return ans;
    }
};