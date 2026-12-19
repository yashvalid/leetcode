class Solution {
public:
    int maxDivScore(vector<int>& nums, vector<int>& divisors) {
        int maxD = INT_MAX;
        int maxC = -1;
        for(int i : divisors){
            int divC = 0;

            for(int j : nums)
                if(j % i == 0)
                    divC++;
                
            if(divC > maxC){
                maxC = divC;
                maxD = i;
            } else if(divC == maxC)
                maxD = min(i, maxD);
            
        }
        return maxD;
    }
};