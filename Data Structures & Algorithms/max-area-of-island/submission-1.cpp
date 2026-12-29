class Solution {
public:
    int maxAns = 0;

    void bfs(vector<vector<int>>& grid, vector<vector<bool>>& visited, int i, int j) {
        if (visited[i][j]) return;
        visited[i][j] = true;

        int ans = 1;
        queue<pair<int,int>> q;
        vector<int> nx = {-1, 0, 1, 0};
        vector<int> ny = {0, 1, 0, -1};
        q.push({i,j});

        while(q.size()) {
            int row = q.front().first;
            int col = q.front().second;
            q.pop();

            for (int k = 0; k < 4; k++) {
                int nextRow = row + nx[k];
                int nextCol = col + ny[k];
                if (nextRow < 0 || nextCol < 0 || nextRow >= grid.size() || nextCol >= grid[0].size() || visited[nextRow][nextCol] || grid[nextRow][nextCol] == 0) {
                    continue;
                }
                visited[nextRow][nextCol] = true;
                ans++;
                q.push({nextRow, nextCol});
            }
        }
        maxAns = max(maxAns, ans);
    };

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        if (!grid.size()) return 0;

        int n = grid.size();
        int m = grid[0].size();

        vector<vector<bool>> visited(n, vector<bool>(m, false));

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (!visited[i][j] && grid[i][j] == 1) {
                    bfs(grid, visited, i, j);
                }
            }
        }
        return maxAns;
    }
};
