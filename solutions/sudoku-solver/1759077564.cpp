class Solution {
public:
    bool got_ans=false;
    bool check(int row, int col, int ch, vector<vector<char>>& board) {
        // row
        for (int j = 0; j < 9; j++) {
            if (board[row][j] - '0' == ch) return false;
        }

        // cols
        for (int j = 0; j < 9; j++) {
            if (board[j][col] - '0' == ch) return false;
        }

        // 3*3 sub boxes
        int p = (row / 3)*3;
        int q = (col / 3)*3;
      
        for (int i = p; i < 3 + p; i++) {
            for (int j = q; j < 3 + q; j++) {
                if (board[i][j] - '0' == ch) {
                    return false;
                }
            }
        }

        return true;
    }

    void rec(int i, vector<vector<char>>& board) {
        // pruning and basecase
        if (i == 81) {
            got_ans=true;
            return;
        }

        int row = i / 9;
        int col = i % 9;
        if (board[row][col] != '.') {
            rec(i + 1, board); // skip pre-filled cells
            return;
        }

        for (int ch = 1; ch <= 9; ch++) {
            
            if (check(row, col, ch, board)) {
                board[row][col] = ch + '0';
                rec(i + 1, board);
                if(got_ans) return;
                 board[row][col] = '.';
            }
           
        }
    }

    void solveSudoku(vector<vector<char>>& board) {
        rec(0, board);
      
    }
};