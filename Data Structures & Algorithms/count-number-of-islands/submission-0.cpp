class Solution {
public:
    int ans = 0;
    void dfs(vector<vector<char>>& grid, vector<vector<bool>>& visited, int i, int j) {
        if (i < 0 || j < 0 || i>=grid.size() || j>=grid[0].size() ||  grid[i][j] == '0' || visited[i][j]) {
            return;
        }
        visited[i][j] = true;
        vector<int> stepsX({0, 1, -1, 0});
        vector<int> stepsY({-1, 0, 0, 1});
        for (int k = 0; k < 4; k++) {
            dfs(grid, visited, i + stepsX[k], j + stepsY[k]);
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        if (!grid.size()) return 0;

        int rows = grid.size();
        int cols = grid[0].size();
        int ans = 0;

        vector<vector<bool>> visited(rows, vector<bool>(cols, false));

        for (int i = 0; i<rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (grid[i][j] == '1' && !visited[i][j]) {
                    ans++;
                    dfs(grid, visited, i, j);
                }
            }
        }
    return ans;
    }

};
