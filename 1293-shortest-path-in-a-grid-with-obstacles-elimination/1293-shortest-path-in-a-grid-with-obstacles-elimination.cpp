class Solution {
public:
    int shortestPath(vector<vector<int>>& grid, int k) {
        int m = grid.size();
        int n = grid[0].size();
        // best[i][j] = most eliminations remaining
        // among routes that have reached (i, j)
        vector<vector<int>> best(m, vector<int>(n, -1));
        queue<tuple<int, int, int, int>> q;
        q.push({0, 0, k, 0});
        best[0][0] = k;
        int dx[] = {1, -1, 0, 0};
        int dy[] = {0, 0, 1, -1};
        while (!q.empty()) {
            auto [i, j, remaining, steps] = q.front();
            q.pop();
            if (i == m - 1 && j == n - 1) {
                return steps;
            }
            for (int dir = 0; dir < 4; dir++) {
                int x = i + dx[dir];
                int y = j + dy[dir];
                if (x < 0 || y < 0 || x >= m || y >= n) continue;
                int nextRemaining = remaining - grid[x][y];
                if (nextRemaining < 0) continue;
                // This route is only useful if it reaches the cell
                // with more eliminations left than any route before it.
                if (nextRemaining <= best[x][y]) continue;
                best[x][y] = nextRemaining;
                q.push({x, y, nextRemaining, steps + 1});
            }
        }
        return -1;
    }
};