class Solution {
public:
    int buyChoco(vector<int>& prices, int money) {
        sort(prices.begin(), prices.end());
        int toSpent = money;

        toSpent -= prices[0];
        toSpent -= prices[1];

        if(toSpent < 0)
            return money;
        return toSpent;
    }
};