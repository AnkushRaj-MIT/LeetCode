class Solution {
public:
    vector<vector<int>> colorGrid(int n, int m, vector<vector<int>>& sources) {
        vector<vector<int>> ans(n, vector<int>(m, 0));
        vector<vector<int>> dist(n, vector<int>(m, -1));
        queue<pair<int,int>> q;
        // Initialize sources
        for (auto &s : sources) {
            int i = s[0], j = s[1], c = s[2];
            dist[i][j] = 0;
            ans[i][j] = c;
            q.push({i, j});
        }
        int dx[] = {1, -1, 0, 0};
        int dy[] = {0, 0, 1, -1};
        while (!q.empty()) {
            auto [i, j] = q.front();
            q.pop();
            for (int k = 0; k < 4; k++) {
                int x = i + dx[k];
                int y = j + dy[k];
                if (x < 0 || x >= n || y < 0 || y >= m) continue;
                // First visit: enqueue only once
                if (dist[x][y] == -1) {
                    dist[x][y] = dist[i][j] + 1;
                    ans[x][y] = ans[i][j];
                    q.push({x, y});
                }
                // Same shortest distance: keep maximum color
                else if (dist[x][y] == dist[i][j] + 1) {
                    ans[x][y] = max(ans[x][y], ans[i][j]);
                }
            }
        }
        return ans;
    }
};