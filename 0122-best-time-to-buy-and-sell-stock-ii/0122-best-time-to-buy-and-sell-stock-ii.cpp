class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int alpha = 0;
        for(int i = 1; i < prices.size(); i++){
            if(prices[i] > prices[i-1]){
                alpha += prices[i] - prices[i-1];
            }
        }
        return alpha;
    }
};