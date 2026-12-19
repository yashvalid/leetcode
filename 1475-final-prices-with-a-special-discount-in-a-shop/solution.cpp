class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        vector<int>ans;
        

        for(int i = 0; i < prices.size(); i++){
            bool discount = false;
            for(int j = i + 1; j + 1 <= prices.size(); j++){
                if(prices[j] <= prices[i]){
                    ans.push_back(prices[i] - prices[j]);
                    discount = true;
                    break;
                }
                    
            }
            if(!discount)
                ans.push_back(prices[i]);
        }
        return ans;
     
    }
};