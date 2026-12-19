class Solution {
public:
    int maximumValue(vector<string>& strs) {
        
        int maxi = 0;

        for(auto s : strs){
            bool alpha = false;
            bool numeric = false;
            for(char c : s){
                if(isalpha(c)) alpha = true;
                if(isdigit(c)) numeric = true;
            }
            if(alpha)
                maxi = max(maxi, (int)s.size());
            else if(numeric && !alpha)
                maxi = max(maxi, stoi(s));
        }
        return maxi;

    }
};