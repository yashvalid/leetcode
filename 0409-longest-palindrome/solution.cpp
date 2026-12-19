class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<int, int> mp;
        int oddCount = 0;
        
        for(auto i : s){
            mp[i]++;

            if(mp[i] % 2 == 1)
                oddCount++;
            else
                oddCount--;
        }

        return oddCount > 1? s.length() - oddCount + 1 : s.length();

    }
};