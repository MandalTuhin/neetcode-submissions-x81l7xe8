class Solution {
public:
    int maxProfit(vector<int>& prices) {
        
        int maximumProfit = INT_MIN;
        int lowestPriceSoFar = INT_MAX;
        for(int i = 0; i < prices.size(); i++){
            // buy at the lowet price seen so far.
            lowestPriceSoFar = min(lowestPriceSoFar, prices[i]);

            // profit if the stock is sold today.
            int currentProfit = prices[i] - lowestPriceSoFar;
            maximumProfit = max(maximumProfit, currentProfit);
        }
        
        return maximumProfit;
    }
};
