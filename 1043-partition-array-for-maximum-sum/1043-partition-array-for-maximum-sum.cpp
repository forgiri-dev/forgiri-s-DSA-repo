class Solution {
public:
    int dp(int i, int n, vector<int>& arr, int k, vector<int>& t) {
        if (i == n) { return 0; }
        
        if (t[i] != -1) { return t[i]; }
        
        int m = 0;
        int c = 0;
        int cs = 0;

        for (int j = i; j < min(i + k, n); j++) {
            c = max(c, arr[j]);
            int l = j - i + 1;
            cs = c * l + dp(j + 1, n, arr, k, t);
            m = max(m, cs);
        }
        return t[i] = m;
    }

    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int> t(n, -1);
        return dp(0, n, arr, k, t); 
}};