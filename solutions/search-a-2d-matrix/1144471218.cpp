class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row = -1;
        int col = -1;
        int m = matrix.size();

        for (int i = 0; i < m; i++) {
            auto it = lower_bound(matrix[i].begin(), matrix[i].end(), target);
            if (it != matrix[i].end()) {
                col = it - matrix[i].begin(); // Corrected: Calculate the index
                row = i;
                auto it_row = lower_bound(matrix[row].begin(), matrix[row].end(), target);
                if (it_row != matrix[row].end() && *it_row == target) {
                    return true;
                }
            }
        }

        return false;
    }
};
