class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for (int i = 0; i < n; i++) if (group[i] == -1) group[i] = m++;
        vector<vector<int>> ig(n), gg(m);
        vector<int> id(n), gd(m);
        for (int i = 0; i < n; i++) {
            for (int b : beforeItems[i]) {
                ig[b].push_back(i); id[i]++;
                if (group[b] != group[i]) gg[group[b]].push_back(group[i]), gd[group[i]]++;
            }
        }
        auto topo = [](vector<vector<int>>& g, vector<int>& d) {
            queue<int> q;
            vector<int> res;
            for (int i = 0; i < g.size(); i++) if (!d[i]) q.push(i);
            while (!q.empty()) {
                int u = q.front(); q.pop();
                res.push_back(u);
                for (int v :g[u]) if (!--d[v]) q.push(v);
            }
            return res.size() == g.size() ? res : vector<int>();
        };
        vector<int> io = topo(ig, id), go = topo(gg, gd);
        if (io.empty() || go.empty()) return {};

        vector<vector<int>> items(m);
        for (int x : io) items[group[x]].push_back(x);

        vector<int> ans;
        for (int g : go) ans.insert(ans.end(), items[g].begin(), items[g].end());
        return ans; 
    }
};