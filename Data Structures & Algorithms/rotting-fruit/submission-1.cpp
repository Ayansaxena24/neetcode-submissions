class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        if (!grid.size()) return 0;
        int n = grid.size();
        int m = grid[0].size();
        int fresh = 0;
        queue<pair<int,int>> q;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 2) q.push({i,j});
                else if (grid[i][j] == 1) fresh++;
            }
        }

        if (fresh == 0) return 0;

        vector<int> nx = {-1, 0, 1, 0};
        vector<int> ny = {0, 1, 0, -1};

        int ans = 0;
        while(q.size()) {
            int sz = q.size();
            bool rottedThisMin = false;

            while(sz--) {
                int row = q.front().first;
                int col = q.front().second;
                q.pop();
                for (int k = 0; k < 4; k++) {
                    int nextRow = row + nx[k];
                    int nextCol = col + ny[k];

                    if (nextRow < 0 || nextCol < 0 || nextRow >= n || nextCol >= m || grid[nextRow][nextCol] != 1) continue;

                    grid[nextRow][nextCol] = 2;
                    fresh--;
                    rottedThisMin = true;
                    q.push({nextRow, nextCol});
                }
            }
                if (rottedThisMin) ans++;
        }

        return fresh == 0 ? ans : -1;

    }
};
