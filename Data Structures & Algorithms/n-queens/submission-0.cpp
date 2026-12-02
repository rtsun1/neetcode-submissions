class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        board.resize(n, string(n, '.'));
        this->n = n;
        rows.resize(n, false);
        cols.resize(n, false);
        diag1.resize(n * 2 - 1, false);
        diag2.resize(n * 2 - 1, false);

        backtrack(0);

        return solutions;
    }

private:
    vector<vector<string>> solutions;
    vector<string> board;
    int n;
    vector<bool> rows;
    vector<bool> cols;
    vector<bool> diag1;
    vector<bool> diag2;

    bool backtrack(int i) {
        if (i == n) {
            vector<string> copy = board;
            solutions.push_back(copy);
            return true;
        }
        for (int j = 0; j < n; ++j) {
            int d1 = i + j;
            int d2 = n - 1 - i + j;
            if (
                rows[j] ||
                cols[i] ||
                diag1[d1] ||
                diag2[d2]
            ) {
                continue;
            }
            board[j][i] = 'Q';
            rows[j] = true;
            cols[i] = true;
            diag1[d1] = true;
            diag2[d2] = true;
            backtrack(i + 1);
            rows[j] = false;
            cols[i] = false;
            diag1[d1] = false;
            diag2[d2] = false;
            board[j][i] = '.';
        }
        return false;
    }
};
