class Solution {
public:
    int minimumCost(vector<int>& cost) {
        sort(cost.begin(), cost.end());

        int candiesB = 0;
        int buy = 0;
        for(int i = cost.size() - 1; i >= 0; i--){
            if(candiesB == 2 && cost[i] <= buy){
                candiesB = 0;
            } else {
                candiesB++;
                buy += cost[i];
            }
        }
        return buy;
    }
};

