class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        vector<int> cnt(n + 1, 0);
        for (auto& it : items)
            cnt[it[0]]++;

        // S[v] = number of items whose factor is a multiple of v
        vector<int> S(n + 1, 0);
        for (int v = 1; v <= n; v++)
            for (int m = v; m <= n; m += v)
                S[v] += cnt[m];

        long long pm = LLONG_MAX;
        for (auto& it : items)
            pm = min(pm, (long long)it[1]);

        vector<int> order(n);
        iota(order.begin(), order.end(), 0);
        sort(order.begin(), order.end(),
             [&](int a, int b) { return items[a][1] < items[b][1]; });

        long long R = budget, t = 0;
        for (int i : order) {
            long long f = items[i][0], p = items[i][1];
            if (p >= 2 * pm)
                break;
            long long d = S[f] - 1;
            if (d <= 0)
                continue;
            long long k = min(d, R / p);
            t += k;
            R -= k * p;
            if (k < d)
                break; // can't afford more; later items cost >= p
        }

        return (int)(2 * t + R / pm);
    }
};