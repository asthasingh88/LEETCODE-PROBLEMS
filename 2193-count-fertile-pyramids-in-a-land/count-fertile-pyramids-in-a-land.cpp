class Solution {
public:
    int count(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> dp(m, vector<int>(n, 0));
        int res = 0;
        for (int i = m - 1; i >= 0; i--) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 0)
                    continue;
                if (i == m - 1 || j == 0 || j == n - 1) {
                    dp[i][j] = 1;
                } else {
                    dp[i][j] = 1 + min({dp[i + 1][j - 1], dp[i + 1][j],
                                        dp[i + 1][j + 1]});
                }
                res += dp[i][j] - 1;
            }
        }
        return res;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int pyramids = count(grid);
        reverse(grid.begin(), grid.end());
        int inverse = count(grid);
        return pyramids + inverse;
    }
};