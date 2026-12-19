class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int maxi = INT_MIN;

        for(auto a : accounts){
            int wealth = 0;
            for(int i : a){
                wealth += i;
            }
            maxi = max(maxi, wealth);
        }
        return maxi;
    }
};