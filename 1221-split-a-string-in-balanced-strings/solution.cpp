class Solution {
public:
    int balancedStringSplit(string s) {
        int rCount = 0;
        int lCount = 0;
        int count = 0;

        for(char c : s){
            if(c == 'R')
                rCount++;
            else 
                lCount++;
            if(rCount == lCount)
                count++;
        }
        return count;
    }
};