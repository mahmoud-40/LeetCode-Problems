class Solution {
public:
    vector<vector<pair<int, int>>> graph;
    vector<bool> vis;
    int ans = 0;

    void dfs(int u) {
        vis[u] = true;

        for (auto [v, cost] : graph[u]) {
            if (vis[v]) continue;

            ans += cost;
            dfs(v);
        }
    }

    int minReorder(int n, vector<vector<int>>& connections) {
        graph.assign(n, {});
        vis.assign(n, false);

        for (auto& e : connections) {
            int u = e[0];
            int v = e[1];

            graph[u].push_back({v, 1});
            graph[v].push_back({u, 0});
        }

        dfs(0);

        return ans;
    }
};