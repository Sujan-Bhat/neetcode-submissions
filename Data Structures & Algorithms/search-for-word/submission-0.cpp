class Solution {
public:
    bool helper(vector<vector<char>>& board, string& word, int idx, int i, int j, int& rowSize, int& colSize, vector<vector<bool>>& vis) {
        // 1. Check success FIRST (before bounds check)
        if (idx == word.size()) return true;

        // 2. Check bounds, visited status, and character match
        if (i < 0 || i >= rowSize || j < 0 || j >= colSize || vis[i][j] || board[i][j] != word[idx]) {
            return false;
        }

        // 3. Mark visited
        vis[i][j] = true;

        // 4. Explore all 4 directions
        bool found = helper(board, word, idx + 1, i, j - 1, rowSize, colSize, vis) ||
                     helper(board, word, idx + 1, i, j + 1, rowSize, colSize, vis) ||
                     helper(board, word, idx + 1, i - 1, j, rowSize, colSize, vis) ||
                     helper(board, word, idx + 1, i + 1, j, rowSize, colSize, vis);

        // 5. Backtrack: unmark visited before returning
        vis[i][j] = false;

        return found;
    }

    bool exist(vector<vector<char>>& board, string word) {
        int rowSize = board.size();
        int colSize = board[0].size();
        vector<vector<bool>> vis(rowSize, vector<bool>(colSize, false));

        for (int i = 0; i < rowSize; i++) {
            for (int j = 0; j < colSize; j++) {
                if (board[i][j] == word[0]) {
                    if (helper(board, word, 0, i, j, rowSize, colSize, vis)) {
                        return true;
                    }
                }
            }
        }
        return false;
    }
};
