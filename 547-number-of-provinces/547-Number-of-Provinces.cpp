class Solution {
public:
    vector<bool> vis;

    void dfs(int u, vector<vector<int>>& isConnected) {
        vis[u] = true;

        int n = isConnected.size();

        for (int v = 0; v < n; v++) {
            if (isConnected[u][v] && !vis[v]) {
                dfs(v, isConnected);
            }
        }
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();

        vis.assign(n, false);

        int ans = 0;

        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                ans++;
                dfs(i, isConnected);
            }
        }

        return ans;
    }
};