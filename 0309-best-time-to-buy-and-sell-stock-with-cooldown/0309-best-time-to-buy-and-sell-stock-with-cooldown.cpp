class Solution {
public:
    int dp(int i, bool b, vector<int>& prices, vector<vector<int>>& t){
        if(i >= prices.size()){return 0;}
        if(t[i][b] != -1){return t[i][b];}
        int profit = 0;
        if(b){
            int s = prices[i] + dp(i+2, false, prices, t);
            int h = dp(i+1, b, prices, t);
            profit = max(s, h);

        }else{
            int tk = dp(i+1, true, prices, t) - prices[i];
            int sk = dp(i+1, false, prices, t);
            profit = max(tk, sk);


        }
        return t[i][b] = profit;
    }
    int maxProfit(vector<int>& prices) {
        vector<vector<int>> t(prices.size(), vector<int>(2, -1));
        return dp(0, false, prices, t);
        
    }
};