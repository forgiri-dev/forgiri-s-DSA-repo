class Solution {
public:
    bool dp(int i, int j, string& s, string& p, vector<vector<int>>& t) {
        if (i == 0 && j == 0) return true;
        if (j == 0) return false;
        if (i == 0) {
            return (p[j - 1] == '*') ? dp(i, j - 1, s, p, t) : false;
        }
        
        if (t[i][j] != -1) return t[i][j];
        
        if (s[i - 1] == p[j - 1] || p[j - 1] == '?') {
            return t[i][j] = dp(i - 1, j - 1, s, p, t);
        } 
        else if (p[j - 1] == '*') {
            return t[i][j] = dp(i - 1, j, s, p, t) || dp(i, j - 1, s, p, t);
        } 
        else {
            return t[i][j] = false;
        }
    }

    bool isMatch(string s, string p) {
        int w = s.size();
        int q = p.size();
        vector<vector<int>> t(w + 1, vector<int>(q + 1, -1));
        return dp(w, q, s, p, t);
    }
};