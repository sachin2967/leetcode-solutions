class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row = -1;
        int col = -1;
        int m = matrix.size();
        for (int i = 0; i < m; i++) {
            auto it = lower_bound(matrix[i].begin(), matrix[i].end(), target);
            if (it != matrix[i].end() && *it == target) {
                col = it - matrix[i].begin();
                row = i;
            }
        }

        if (row == -1 || col == -1) {
            return false;
        } else if (matrix[row][col] == target) {
            return true;
        } else {
            return false;
        }
    }
};
