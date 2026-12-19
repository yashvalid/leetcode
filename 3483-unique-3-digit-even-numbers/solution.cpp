class Solution {
public:
    int totalNumbers(vector<int>& digits) {
        vector<int>freq(10,0);
        int ans = 0;
        for(int i : digits)
            freq[i]++;
        
        for(int i = 1; i < 10; i++)
            for(int j = 0; j < 10; j++)
                for(int k = 0; k < 9; k += 2)
                    ans += freq[i] > 0 && 
                           freq[j] > (i == j) &&
                           freq[k] > (k == i) + (k == j);
        
        return ans;
        
    }
};