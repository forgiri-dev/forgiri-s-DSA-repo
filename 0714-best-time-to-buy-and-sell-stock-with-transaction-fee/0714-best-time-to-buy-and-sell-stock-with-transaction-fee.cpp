class Solution {
public:
    int dp(int i, int fee, bool b, vector<int>& prices, vector<vector<int>>& t){
        if(i >= prices.size()){return 0;}
        if(t[i][b] != -1){return t[i][b];}
        int profit = 0;
        if(b){
            int s = prices[i] + dp(i+1, fee, false, prices, t) - fee;
            int h = dp(i+1, fee, b, prices, t);
            profit = max(s, h);

        }else{
            int tk = dp(i+1, fee, true, prices, t) - prices[i];
            int sk = dp(i+1, fee, false, prices, t);
            profit = max(tk, sk);


        }
        return t[i][b] = profit;
    }
    int maxProfit(vector<int>& prices, int fee) {
        vector<vector<int>> t(prices.size(), vector<int>(2, -1));
        return dp(0, fee, false, prices, t);
        
    }
};