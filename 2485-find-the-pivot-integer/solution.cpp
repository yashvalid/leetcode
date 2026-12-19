class Solution {
public:
    int pivotInteger(int n) {
        if(n == 1) return 1;
        vector<int>num(n);
        
        for(int i = 0; i < n; i++)
            num[i] = i + 1;

        int sum = 0;

        for(int i : num)
            sum += i;
        
        for(int i = 1; i < n; i++){
            int currSum = num[i] + num[i - 1];
            if(currSum == (sum - num[i - 1]))
                return i + 1;
            num[i] += num[i - 1];
        }
        return -1;
    }
};