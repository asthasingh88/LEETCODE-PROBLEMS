class Solution {
    vector<int> topo(int cnt, vector<vector<int>>& adj, vector<int>& indeg) {
        vector<int> order;
        queue<int> q;
        for (int i = 0; i < cnt; i++)
            if (indeg[i] == 0)
                q.push(i);
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            order.push_back(u);
            for (int v : adj[u])
                if (--indeg[v] == 0)
                    q.push(v);
        }
        if ((int)order.size() != cnt)
            return {};
        return order;
    }

public:
    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {
        // assign unique groups to ungrouped items
        int g = m;
        for (int i = 0; i < n; i++)
            if (group[i] == -1)
                group[i] = g++;

        vector<vector<int>> itemAdj(n), groupAdj(g);
        vector<int> itemIn(n, 0), groupIn(g, 0);

        for (int i = 0; i < n; i++) {
            for (int j : beforeItems[i]) {
                itemAdj[j].push_back(i);
                itemIn[i]++;
                if (group[j] != group[i]) {
                    groupAdj[group[j]].push_back(group[i]);
                    groupIn[group[i]]++;
                }
            }
        }

        vector<int> itemOrder = topo(n, itemAdj, itemIn);
        if (itemOrder.empty())
            return {};
        vector<int> groupOrder = topo(g, groupAdj, groupIn);
        if (groupOrder.empty())
            return {};

        vector<vector<int>> bucket(g);
        for (int x : itemOrder)
            bucket[group[x]].push_back(x);

        vector<int> res;
        for (int gr : groupOrder)
            for (int x : bucket[gr])
                res.push_back(x);
        return res;
    }
};