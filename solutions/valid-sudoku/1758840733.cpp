class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // all row
        for (int i = 0; i < 9; i++) {
            vector<int> ct(10, 0);
            for (int j = 0; j < 9; j++) {
                if (board[i][j] != '.') {
                    if (!ct[board[i][j] - '0'])
                        ct[board[i][j] -'0']++;
                    else
                        return false;
                }
            }
        }

        // all  cols
        for (int i = 0; i < 9; i++) {
            vector<int> ct(10, 0);
            for (int j = 0; j < 9; j++) {
                if (board[j][i] != '.') {
                    if (!ct[board[j][i] -'0'])
                        ct[board[j][i] -'0']++;
                    else
                        return false;
                }
            }
        }

        // 3*3 sub boxes
        for (int p = 0; p < 9; p += 3) {
            for (int q = 0; q < 9; q += 3) {
                vector<int> ct(10, 0);
                for (int i = 0+p; i < 3+p; i++) {
                    for (int j = 0+q; j < 3+q; j++) {
                        if (board[i][j] != '.') {
                            if (!ct[board[i][j] -'0'])
                                ct[board[i][j] -'0']++;
                            else
                                return false;
                        }
                    }
                }
            }
        }


        return true;
    }
};