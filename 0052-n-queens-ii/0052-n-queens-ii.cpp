class Solution {
public:
    bool isSafe(vector<string>& board, int row, int col, int n) {
        // Check column above
        for(int i = 0; i < row; i++) {
            if(board[i][col] == 'Q') return false;
        }

        // Check upper-left diagonal
        for(int i = row, j = col; i >= 0 && j >= 0; i--, j--) {
            if(board[i][j] == 'Q') return false;
        }

        // Check upper-right diagonal
        for(int i = row, j = col; i >= 0 && j < n; i--, j++) {
            if(board[i][j] == 'Q') return false;
        }

        return true;
    }

    void solve(vector<string>& board, int row, int n, int& count) {
        if(row == n) {
            count++;  // Found one valid solution
            return;
        }

        for(int col = 0; col < n; col++) {
            if(isSafe(board, row, col, n)) {
                board[row][col] = 'Q';

                solve(board, row + 1, n, count);

                board[row][col] = '.';  // Backtrack
            }
        }
    }

    int totalNQueens(int n) {
        vector<string> board(n, string(n, '.'));
        int count = 0;

        solve(board, 0, n, count);

        return count;
    }
};