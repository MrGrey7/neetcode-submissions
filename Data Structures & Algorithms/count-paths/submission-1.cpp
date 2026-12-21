class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(n, vector<int>(m, 0));
        dp[0][0] = 1;
        for (int r = 0; r < n; r++) {
            for (int c = 0; c < m; c++) {
                if (!r && !c) 
                    continue;
                int sum = 0;
                if (r > 0)
                    sum += dp[r - 1][c];
                if (c > 0)
                    sum += dp[r][c - 1];
                dp[r][c] = sum;
                // cout << "dp " << r << " " << c << "= " << sum << endl;
            }
        }
        return dp[n - 1][m - 1];
    }
};
