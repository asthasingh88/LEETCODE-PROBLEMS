class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        int total = 1 << n;

        vector<int> prereq(n, 0);

        for (auto& e : edges) {
            prereq[e[1]] |= (1 << e[0]);
        }

        vector<int> dp(total, -1);
        dp[0] = 0;

        for (int mask = 0; mask < total; mask++) {
            if (dp[mask] == -1)
                continue;

            int pos = __builtin_popcount(mask) + 1;

            for (int v = 0; v < n; v++) {
                if (mask & (1 << v))
                    continue;

                if ((prereq[v] & mask) != prereq[v])
                    continue;

                int newMask = mask | (1 << v);

                dp[newMask] = max(dp[newMask], dp[mask] + score[v] * pos);
            }
        }

        return dp[total - 1];
    }
};