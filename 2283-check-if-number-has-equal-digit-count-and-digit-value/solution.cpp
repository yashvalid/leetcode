class Solution {
public:
    bool digitCount(string num) {
        vector<int>freq(num.size(), 0);

        for(int i = 0; i < num.size(); i++){
            if(num[i] - '0' < freq.size())
                freq[num[i] - '0']++;
        }
        for(int i = 0; i < num.size(); i++){
            if(num[i] - '0' != freq[i])
                return false;
        }
        return true;
    }
};