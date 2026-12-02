class Solution {
public:
    vector<bool> vis;

    void dfs(int i, vector<vector<int>>& rooms) {
        vis[i] = true;

        for (auto x : rooms[i]) {
            if (!vis[x]) {
                dfs(x, rooms);
            }
        }
    }

    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();

        vis.assign(n, false);

        dfs(0, rooms);

        for (auto x : vis) {
            if (!x) return false;
        }

        return true;
    }
};