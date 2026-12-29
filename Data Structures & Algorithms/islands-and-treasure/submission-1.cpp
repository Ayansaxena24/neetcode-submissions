class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        if (!grid.size()) return;
        int n = grid.size();
        int m = grid[0].size();
        queue<pair<int,int>> q;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 0) q.push({i,j});
            }
        }

        vector<int> nx = {-1, 0, 1, 0};
        vector<int> ny = {0, 1, 0, -1};

         while(q.size()) {

            int row = q.front().first;
            int col = q.front().second;
            q.pop();

            for (int k = 0; k < 4; k++) {
                int nextRow = row + nx[k];
                int nextCol = col + ny[k];
                if (nextRow < 0 || nextCol < 0 || nextRow >= n || nextCol >= m || grid[nextRow][nextCol] != INT_MAX) {
                    continue;
                }

                grid[nextRow][nextCol] = grid[row][col] + 1;
                q.push({nextRow, nextCol});
                }
            }
            }
        
    };
