class Solution {
public:
    int findTheLongestBalancedSubstring(string s) {
        int longest = 0;
        int n = s.size();

        for(int i = 0; i < n;){
            int zero = 0;
            int one = 0;

            while(i < n && s[i] == '0'){
                zero++;
                i++;
            }

            while(i < n && s[i] == '1'){
                one++;
                i++;
            }
            longest = max(longest, 2 * min(zero, one));
        }
        return longest;
    }
};