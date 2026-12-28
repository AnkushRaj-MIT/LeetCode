class Solution {
public:
    vector<vector<int>> colorGrid(int n, int m, vector<vector<int>>& sources) {
        vector<vector<int>> ans(n, vector<int>(m, 0));
        queue<pair<pair<int, int>, int>> q;
        for (auto& source : sources) {
            int i = source[0], j = source[1], val = source[2];
            ans[i][j] = val;
            q.push({{i, j}, val});
        }
        int dx[] = {1, -1, 0, 0};
        int dy[] = {0, 0, 1, -1};
        while (!q.empty()) {
            int sz = q.size();
            unordered_map<int, int> nextColors;
            while (sz--) {
                auto [pos, val] = q.front();
                q.pop();
                int i = pos.first, j = pos.second;
                for (int k = 0; k < 4; k++) {
                    int x = i + dx[k], y = j + dy[k];
                    if (x < 0 || y < 0 || x >= n || y >= m) continue;
                    if (ans[x][y] != 0) continue;
                    int cell = x * m + y;
                    nextColors[cell] = max(nextColors[cell], val);
                }
            }
            // Assign only after every spread in this time step is considered.
            for (auto [cell, val] : nextColors) {
                int x = cell / m;
                int y = cell % m;
                ans[x][y] = val;
                q.push({{x, y}, val});
            }
        }
        return ans;
    }
};