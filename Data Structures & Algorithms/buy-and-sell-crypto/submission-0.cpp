class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0;
        int lowest_bid = prices[0];
        int size = prices.size();
        for(int i = 0; i < size; i++){
            if(lowest_bid > prices[i]) {
                lowest_bid = prices[i];
            }
            else if(prices[i] - lowest_bid > profit){
                profit = prices[i] - lowest_bid;
            } 
        }
        return profit;
    }
};
