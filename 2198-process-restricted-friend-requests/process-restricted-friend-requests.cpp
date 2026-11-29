class Solution {
    vector<int> parent;
    int find(int x) {
        while (parent[x] != x) {
            parent[x] = parent[parent[x]];
            x = parent[x];
        }
        return x;
    }

public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);
        vector<bool> res;

        for (auto& r : requests) {
            int ru = find(r[0]), rv = find(r[1]);
            if (ru == rv) {
                res.push_back(true);
                continue;
            }

            bool ok = true;
            for (auto& s : restrictions) {
                int rx = find(s[0]), ry = find(s[1]);
                if ((rx == ru && ry == rv) || (rx == rv && ry == ru)) {
                    ok = false;
                    break;
                }
            }
            if (ok)
                parent[ru] = rv;
            res.push_back(ok);
        }
        return res;
    }
};