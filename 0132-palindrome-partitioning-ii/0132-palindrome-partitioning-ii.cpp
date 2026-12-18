class Solution {
public:
    bool isPal(const string& s, int l, int r) {
        while (l < r) {
            if (s[l++] != s[r--]) return false;
        }
        return true;
    }

    int dp(int i, const string& s, vector<int>& t) {
        int n = s.size();
        if (i == n) return -1; 
        if (t[i] != -1) return t[i];

        int minCuts = INT_MAX;
        for (int k = i; k < n; k++) {
            if (isPal(s, i, k)) {
                minCuts = min(minCuts, 1 + dp(k + 1, s, t));
            }
        }
        return t[i] = minCuts;
    }
    int minCut(string s) {
        int n = s.size();
        vector<int> t(n, -1);
        return dp(0, s, t);
    }
};