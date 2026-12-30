class Solution {
public:
    vector<vector<int>> ans;
    void bfs(vector<vector<int>>& heights, queue<pair<int,int>>& q, vector<vector<bool>>& visited) {
        if (!heights.size()) return;
        int n = heights.size();
        int m = heights[0].size();

        vector<int> nx = {-1, 0, 1, 0};
        vector<int> ny = {0, 1, 0, -1};

        while(q.size()) {
            int row = q.front().first;
            int col = q.front().second;
            q.pop();

            for (int k = 0; k < 4; k++) {
                int nextRow = row + nx[k];
                int nextCol = col + ny[k];

                if (nextRow < 0 || nextCol < 0 || nextRow >= n || nextCol >= m || visited[nextRow][nextCol] || heights[nextRow][nextCol] < heights[row][col]) {
                    continue;
                }
                visited[nextRow][nextCol] = true;
                q.push({nextRow, nextCol});
            }
        }
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int n = heights.size();
        int m = heights[0].size();

        vector<vector<bool>> pacificGrid(n, vector<bool>(m, false));
        vector<vector<bool>> atlanticGrid(n, vector<bool>(m, false));
        queue<pair<int,int>> pacificQueue, atlanticQueue;

        // left and right borders
        for (int i = 0; i < n; i++) {
            pacificQueue.push({i,0});
            pacificGrid[i][0] = true;

            atlanticQueue.push({i,m-1});
            atlanticGrid[i][m-1] = true;
        }

        // top and bottom borders
        for (int j = 0; j < m; j++) {
            pacificQueue.push({0,j});
            pacificGrid[0][j] = true;

            atlanticQueue.push({n-1,j});
            atlanticGrid[n-1][j] = true;
        }

        bfs(heights, pacificQueue, pacificGrid);
        bfs(heights, atlanticQueue, atlanticGrid);

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (pacificGrid[i][j] && atlanticGrid[i][j]) ans.push_back({i,j});
            }
        }

        return ans;
    }
};
