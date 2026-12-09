class Solution {
public:
    int dp(int i, int j, vector<int>& cuts, vector<vector<int>>& t){
        if(j - i <= 1){return 0;} // Fixed: j - i instead of i - j
        if(t[i][j] != -1){return t[i][j];}
        int m = INT_MAX;
        for(int k = i+1; k<j; k++){
            int c = cuts[j] - cuts[i] + dp(i, k, cuts, t) + dp(k, j, cuts, t);
            m = min(m, c);
        }
        return t[i][j] = m;
    }
    int minCost(int n, vector<int>& cuts) {
        cuts.push_back(0);
        cuts.push_back(n);
        sort(cuts.begin(), cuts.end());

        int m = cuts.size();
        vector<vector<int>> t(m, vector<int>(m, -1));
        return dp(0, m - 1, cuts, t);
    }
};