class Solution {
public:
    int totalNQueens(int n) {
        return backtrack(n, 0, 0, 0, 0);
    }

private:
    int backtrack(int n, int row, int cols, int diag, int anti) {
        if (row == n) return 1;

        int count = 0;
        int free = ~(cols | diag | anti) & ((1 << n) - 1);

        while (free) {
            int bit = free & -free;  // lowest free column
            free -= bit;
            count += backtrack(n, row + 1,
                               cols | bit,
                               (diag | bit) << 1,
                               (anti | bit) >> 1);
        }
        return count;
    }
};