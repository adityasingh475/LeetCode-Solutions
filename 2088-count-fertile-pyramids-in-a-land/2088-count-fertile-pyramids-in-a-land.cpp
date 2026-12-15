class Solution {
public:
    long long count(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> dp(m, vector<int>(n, 0));

        long long ans = 0;

        for (int j = 0; j < n; j++)
            dp[m - 1][j] = grid[m - 1][j];

        for (int i = m - 2; i >= 0; i--) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 0) continue;

                dp[i][j] = 1;

                if (j > 0 && j < n - 1) {
                    dp[i][j] += min({
                        dp[i + 1][j - 1],
                        dp[i + 1][j],
                        dp[i + 1][j + 1]
                    });
                }

                ans += dp[i][j] - 1;
            }
        }

        return ans;
    }

    int countPyramids(vector<vector<int>>& grid) {
        long long ans = count(grid);

        reverse(grid.begin(), grid.end());
        ans += count(grid);

        return (int)ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna