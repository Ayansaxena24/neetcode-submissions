class Solution {
public:
    void bfs(vector<vector<char>>& board, queue<pair<int,int>>& q, vector<vector<bool>>& visited) {
        if (!board.size()) return;
        int n = board.size();
        int m = board[0].size();

        vector<int> nx = {-1, 0, 1, 0};
        vector<int> ny = {0, 1, 0, -1};

        while(q.size()) {
            int row = q.front().first;
            int col = q.front().second;
            q.pop();

            for (int k = 0; k < 4; k++) {
                int nextRow = row + nx[k];
                int nextCol = col + ny[k];

                if (nextRow < 0 || nextCol < 0 || nextRow >= n || nextCol >=m) {
                    continue;
                }
                if (board[nextRow][nextCol] == 'O' && visited[nextRow][nextCol]) {
                    q.push({nextRow, nextCol});
                    visited[nextRow][nextCol] = false;
                }
            }
        }
    }

    void solve(vector<vector<char>>& board) {
        if (!board.size()) return;
        int n = board.size();
        int m = board[0].size();

        vector<vector<bool>> visited(n, vector<bool>(m, true));
        queue<pair<int,int>> q;

        //top and bottom
        for (int i = 0; i < m; i++) {
            if (board[0][i] == 'O') {
                q.push({0,i});
                visited[0][i] = false;
            }
            if (board[n-1][i] == 'O') {
                q.push({n-1,i});
                visited[n-1][i] = false;
            }
        }

        //left and right
        for (int i = 0; i < n; i++) {
            if (board[i][0] == 'O') {
                q.push({i,0});
                visited[i][0] = false;
            }
            if (board[i][m-1] == 'O') {
                q.push({i,m-1});
                visited[i][m-1] = false;
            }
        }

        bfs(board, q, visited);

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (board[i][j] == 'O') {
                    if (visited[i][j]) board[i][j] = 'X';
                }
            }
        }
    }
};
