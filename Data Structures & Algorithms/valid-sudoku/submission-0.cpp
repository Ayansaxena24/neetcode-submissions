class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for (int i = 0; i < 9; i++) {
        unordered_map<char, int> mp;
            for (int j = 0; j < 9; j++) {
                if (board[i][j] == '.') continue;
                if (mp.find(board[i][j]) != mp.end()) return false;
                mp[board[i][j]]++;
            }
        }

        for (int i = 0; i < 9; i++) {
        unordered_map<char, int> mp;
            for (int j = 0; j < 9; j++) {
                if (board[j][i] == '.') continue;
                if (mp.find(board[j][i]) != mp.end()) return false;
                mp[board[j][i]]++;
            }
        }

         for (int square = 0; square < 9; square++) {
            unordered_map<char,int> mp;
            for (int i = 0; i < 3; i++) {
                for (int j = 0; j < 3; j++) {
                    int row = (square / 3) * 3 + i;
                    int col = (square % 3) * 3 + j;
                    if (board[row][col] == '.') continue;
                    if (mp.find(board[row][col]) != mp.end()) return false;
                    mp[board[row][col]]++;
                }
            }
        }

        return true;
    }
};
