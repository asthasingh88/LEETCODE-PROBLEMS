class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> deg; // out - in

        for (auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            deg[p[0]]++;
            deg[p[1]]--;
        }

        int start = pairs[0][0];
        for (auto& [node, d] : deg) {
            if (d == 1) {
                start = node;
                break;
            }
        }

        vector<vector<int>> res;
        vector<int> stk;
        stk.push_back(start);

        while (!stk.empty()) {
            int u = stk.back();
            if (!adj[u].empty()) {
                int v = adj[u].back();
                adj[u].pop_back();
                stk.push_back(v);
            } else {
                stk.pop_back();
                if (!stk.empty()) {
                    res.push_back({stk.back(), u});
                }
            }
        }

        reverse(res.begin(), res.end());
        return res;
    }
};