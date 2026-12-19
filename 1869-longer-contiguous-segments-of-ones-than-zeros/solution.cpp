class Solution {
public:
    bool checkZeroOnes(string s) {
        int oneCount = 0;
        int zeroCount = 0;
        int max1 = 0, max0 = 0;

        for(int i = 0; i < s.size();){
            if(s[i] == '1'){
                int j = i + 1;
                oneCount++;
                while(j < s.size() && s[j] == '1'){
                    oneCount++;
                    j++;
                }
                i = j;
                max1 = max(oneCount, max1);
                oneCount = 0;
            } else {
                int j = i + 1;
                zeroCount++;
                while(j < s.size() && s[j] == '0'){
                    zeroCount++;
                    j++;
                }
                i = j;
                max0 = max(zeroCount, max0);
                zeroCount = 0;
            }
        }
        return max1 > max0;
    }
};