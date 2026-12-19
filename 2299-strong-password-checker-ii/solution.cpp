class Solution {
public:
    bool strongPasswordCheckerII(string password) {
        if(password.size() < 8)
            return false;
        bool upper = false;
        bool lower = false;
        bool digit = false;
        bool specialChar = false;
        unordered_set<char> s({
        '!', '@', '#', '$', '%', '^', '&', '*', 
        '(', ')', '-', '+'
        });
        for(int i = 0; i < password.size(); i++){
            if(i > 0 && password[i] == password[i - 1])
                return false;
            if(isdigit(password[i])) 
                digit = true;
            if(isupper(password[i]))
                upper = true;
            if(islower(password[i]))
                lower = true;
            if(s.find(password[i]) != s.end())
                specialChar = true;
        }
        return upper && lower && digit && specialChar;
    }
};