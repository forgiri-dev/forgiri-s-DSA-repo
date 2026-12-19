class Solution {
public:
    int dp(int i, int j, vector<vector<int>>& matrix, vector<vector<int>>& t) {
        if (i == matrix.size() || j == matrix[0].size()) {
            return 0;
        }
        if (matrix[i][j] == 0) {
            return 0;
        }
        if (t[i][j] != -1) {
            return t[i][j];
        }

        int right = dp(i, j + 1, matrix, t);
        int down = dp(i + 1, j, matrix, t);
        int diag = dp(i + 1, j + 1, matrix, t);

        return t[i][j] = 1 + min({right, down, diag});
    }

    int countSquares(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        
        vector<vector<int>> t(m, vector<int>(n, -1));
        int totalSquares = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                totalSquares += dp(i, j, matrix, t);
            }
        }

        return totalSquares;
    }
};