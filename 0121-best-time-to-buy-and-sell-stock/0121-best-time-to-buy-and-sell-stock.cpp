class Solution {
public:
    int p(int minPrice, int i, vector<int>& prices) {
        if (i == prices.size()) {
            return 0; 
        }
        int pro = prices[i] - minPrice;
        minPrice = min(minPrice, prices[i]);
        return max(pro, p(minPrice, i + 1, prices));
    }
    int maxProfit(vector<int>& prices) {
        if (prices.empty()) return 0;
        return p(prices[0], 0, prices);
    }
};