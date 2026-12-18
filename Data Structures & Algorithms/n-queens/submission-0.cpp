class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> res;
        vector<string> board(n, string(n, '.'));
        vector<bool> col(n), diag(2 * n - 1), anti(2 * n - 1);
        backtrack(0, n, board, col, diag, anti, res);
        return res;
    }

private:
    void backtrack(int r, int n, vector<string>& board, vector<bool>& col,
                   vector<bool>& diag, vector<bool>& anti,
                   vector<vector<string>>& res) {
        if (r == n) {
            res.push_back(board);
            return;
        }
        for (int c = 0; c < n; ++c) {
            int d = r - c + n - 1;  // same on a "\" diagonal
            int a = r + c;          // same on a "/" diagonal
            if (col[c] || diag[d] || anti[a]) continue;

            board[r][c] = 'Q';
            col[c] = diag[d] = anti[a] = true;

            backtrack(r + 1, n, board, col, diag, anti, res);

            board[r][c] = '.';
            col[c] = diag[d] = anti[a] = false;
        }
    }
};