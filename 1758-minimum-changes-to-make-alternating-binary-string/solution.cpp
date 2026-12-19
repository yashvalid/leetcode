class Solution {
public:
    int minOperations(string s) {
        int fCount = 0;
        int mini = 0;

        for(int i = 0; i < s.size(); i++){
            if(i % 2 == 0 && s[i] != '0')
                fCount++;
            else if(i % 2 != 0 && s[i] != '1')
                fCount++;
        }

        int sCount = 0;
        for(int i = 0; i < s.size(); i++){
            if(i % 2 == 0 && s[i] != '1')
                sCount++;
            else if(i % 2 == 1 && s[i] != '0')
                sCount++;
        }
        mini = min(sCount, fCount);
        return mini;

    }
};