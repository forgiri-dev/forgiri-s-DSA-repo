class Solution {
public:
    int dp(int i, int cap, int b, vector<int>& prices, vector<vector<vector<int>>>& t) {
        if (i == prices.size() || cap == 0) {
            return 0;
        }
        if (t[i][b][cap] != -1) {
            return t[i][b][cap];
        }
    
        if (b == 0) {
            int s = prices[i] + dp(i + 1, cap - 1, 1, prices, t);
            int h = dp(i + 1, cap, 0, prices, t);
            return t[i][b][cap] = max(s, h);
        } else {
            int take = dp(i + 1, cap, 0, prices, t) - prices[i];
            int skip = dp(i + 1, cap, 1, prices, t);
            return t[i][b][cap] = max(take, skip);
        }
    }

    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();
     
        if (k >= n / 2) {
            int profit = 0;
            for (int i = 1; i < n; i++) {
                if (prices[i] > prices[i - 1]) {
                    profit += prices[i] - prices[i - 1];
                }
            }
            return profit;
        }

        vector<vector<vector<int>>> t(n, vector<vector<int>>(2, vector<int>(k + 1, -1)));
        return dp(0, k, 1, prices, t);
    }
};