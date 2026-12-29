class Solution {
public:
    void bfs(vector<vector<char>>& grid, vector<vector<bool>>& visited, int i, int j) {
        if (visited[i][j] || grid[i][j] == '0') return;
        visited[i][j] = true;

        queue<pair<int,int>> q;
        q.push({i,j});

        int n = grid.size();
        int m = grid[0].size();

        vector<int> nx = {-1, 0, 1, 0};
        vector<int> ny = {-0, 1, 0, -1};
        
        while(!q.empty()) {
            int row = q.front().first;
            int col = q.front().second;
            q.pop();

            for (int k = 0; k < 4; k++) {
                int nextRow = row + nx[k];
                int nextCol = col + ny[k];

                if (nextRow < 0 || nextCol < 0 || nextRow >= n || nextCol >= m || visited[nextRow][nextCol] || grid[nextRow][nextCol] == '0') continue;
                visited[nextRow][nextCol] = true;
                q.push({nextRow, nextCol});
            }

        }

    }

    int numIslands(vector<vector<char>>& grid) {
        if (!grid.size()) return 0;

        int rows = grid.size();
        int cols = grid[0].size();
        int ans = 0;

        vector<vector<bool>> visited(rows, vector<bool>(cols, false));

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (!visited[i][j] && grid[i][j] == '1') {
                    ans++;
                    bfs(grid, visited, i, j);
                }
            }
        }
        return ans;
    }
};
